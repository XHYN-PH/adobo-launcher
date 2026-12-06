#include "funcs_vgui2.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2824830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)((uint32_t)(edi + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x2824851u; SPILL(); f_282BAC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ebx = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282485Eu; SPILL(); f_282A6D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2824867u; SPILL(); f_281F030(c); RELOAD();
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x28u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2824891;
    goto L_2824872;
L_2824872:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2824882;
    goto L_2824879;
L_2824879:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282487Fu; SPILL(); f_280AA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2824882:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2824888u; SPILL(); f_280AA10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(edi));
L_2824891:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282489Fu; SPILL(); f_282A6D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28248BA;
    goto L_28248A9;
L_28248A9:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28248B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_28248BA:
    ecx = (uint32_t)(TL32((uint32_t)(0x285AAFCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_28248D4;
    goto L_28248C4;
L_28248C4:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28248D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_28248D4:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x28248E4u; SPILL(); f_2829FB5(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_28248F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28248F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(ecx + 0x34u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_2824910;
    goto L_28248FC;
L_28248FC:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(eax)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2824910;
    goto L_2824906;
L_2824906:
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2824910:
    (void)sub8(TL8((uint32_t)(ecx + 0x3Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2824924;
    goto L_2824916;
L_2824916:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_2824906;
    goto L_2824924;
L_2824924:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2824930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x2Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2824A08;
    goto L_2824956;
L_2824956:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0xB00000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2824962u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_28249A7;
    goto L_2824966;
L_2824966:
    ecx = (uint32_t)(TL32((uint32_t)(0x285AAFCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_28249A7;
    goto L_2824970;
L_2824970:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x282497Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_28249A7;
    goto L_282497E;
L_282497E:
    ecx = (uint32_t)(TL32((uint32_t)(0x285AAFCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x84u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2824996u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x28249A1u; SPILL(); f_2829FB5(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28249A7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28249B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x14u)) & (uint32_t)0x1000u), &f);
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    M32((uint32_t)(esi + 0x2Cu)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    if (!f.zf) goto L_2824A08;
    goto L_28249D8;
L_28249D8:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x28482E4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28249F1u; SPILL(); f_281F440(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2824A08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2824A08:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2824A13u; SPILL(); f_2829FB5(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2824A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824A20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(esi + 0x30u)), &f);
    if (f.zf) goto L_2824AF5;
    goto L_2824A40;
L_2824A40:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0xB00000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2824A4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2824A8C;
    goto L_2824A50;
L_2824A50:
    ecx = (uint32_t)(TL32((uint32_t)(0x285AAFCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2824A8C;
    goto L_2824A5A;
L_2824A5A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2824A64u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2824A8C;
    goto L_2824A68;
L_2824A68:
    ecx = (uint32_t)(TL32((uint32_t)(0x285AAFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2824A7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2824A86u; SPILL(); f_2829FB5(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2824A8C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = (float)(int32_t)edi;
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2824AA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2824AB2;
    goto L_2824AAE;
L_2824AAE:
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
L_2824AB2:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x14u)) & (uint32_t)0x1000u), &f);
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0x2Cu)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(edi));
    if (!f.zf) goto L_2824AF5;
    goto L_2824ACD;
L_2824ACD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2843604u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2824ADEu; SPILL(); f_281F440(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2824AF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2824AF5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2824B01u; SPILL(); f_2829FB5(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2824B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824B10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2824B3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2824B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824B50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2824B68;
    goto L_2824B63;
L_2824B63:
    eax = (uint32_t)(TL32((uint32_t)(0x2854558u)));
L_2824B68:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x20u)));
    TS8((uint32_t)(esi + 0x34u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    M32((uint32_t)(esi + 0x38u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    M32((uint32_t)(esi + 0x40u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_2824B94:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2824B94;
    goto L_2824B9B;
L_2824B9B:
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2824BA8u; SPILL(); f_280AA10(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2824BB9u; SPILL(); f_282A6D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2824BC2u; SPILL(); f_281F690(c); RELOAD();
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { double v_ = ST(0); fpush(c, v_); }
    MF32((uint32_t)(esi + 0x2Cu)) = (float)ST(0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    MF32((uint32_t)(ebp + 0x18u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F800000u), &f));
    (void)sub32(eax, (uint32_t)0x7F800000u, &f);
    if (!f.zf) goto L_2824C07;
    goto L_2824BE2;
L_2824BE2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2848734u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843384u)); esp -= 4; M32(esp) = 0x2824BF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x28486F0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(esi + 0x2Cu)) = c->xmm[0].u[0];
L_2824C07:
    esp -= 4; M32(esp) = 0x2824C0Cu; SPILL(); f_282B280(c); RELOAD();
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x84200u), &f);
    if (!f.zf) goto L_2824C20;
    goto L_2824C19;
L_2824C19:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_2824C20;
    goto L_2824C1D;
L_2824C1D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
L_2824C20:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2824C35;
    goto L_2824C2F;
L_2824C2F:
    ecx = (uint32_t)(TL32((uint32_t)(0x2854508u)));
L_2824C35:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2824C50;
    goto L_2824C3F;
L_2824C3F:
    edx = (uint32_t)(TL32((uint32_t)(0x2859750u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2859750u), (uint32_t)(esi));
    goto L_2824C57;
L_2824C50:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2824C57:
    (void)sub32(TL32((uint32_t)(0x2859754u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2824C69;
    goto L_2824C60;
L_2824C60:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2824C69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2824C69:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
}

void f_2824C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2824C70u: goto L_2824C70; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2824C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824C80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2824C94u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2824CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824CA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2824CA0u: goto L_2824CA0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2824CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824CB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2824CC1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2824CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824CD0:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x2859788u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_2824CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2824CE0;
L_2824630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x14u)) & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2824CE0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x18u, &f));
    goto L_2824630;
}

void f_2824CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2824CF0;
L_2824690:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esp += 4; SPILL(); return;
L_2824CF0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x18u, &f));
    goto L_2824690;
}

void f_2824D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824D00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x285AAFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2824D14u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2824D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x28485E8u));
    if (f.zf) goto L_2824D3B;
    goto L_2824D32;
L_2824D32:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2824D38u; SPILL(); f_280AA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2824D3B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2824D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824D50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x28485E8u));
    if (f.zf) goto L_2824D6B;
    goto L_2824D62;
L_2824D62:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2824D68u; SPILL(); f_280AA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2824D6B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2824D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824D80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x28486A4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2848680u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2824DAA;
    goto L_2824D9A;
L_2824D9A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2824DA0u; SPILL(); f_280AA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2824DAA:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x28485E8u));
    if (f.zf) goto L_2824DBF;
    goto L_2824DB6;
L_2824DB6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2824DBCu; SPILL(); f_280AA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2824DBF:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2824DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824DD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x284865Cu));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x28486A4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2848680u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x2846A74u));
    TS8((uint32_t)(esi + 0x34u), (uint8_t)(((uint8_t)ebx)));
    M32((uint32_t)(esi + 0x38u)) = c->xmm[0].u[0];
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)(((uint8_t)ebx)));
    M32((uint32_t)(esi + 0x40u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x2u));
    esp -= 4; M32(esp) = 0x2824E2Du; SPILL(); f_280AA10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2824E3Eu; SPILL(); f_282A6D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2824E47u; SPILL(); f_281F690(c); RELOAD();
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0);
    { double v_ = ST(0); fpush(c, v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    MF32((uint32_t)(esi + 0x2Cu)) = (float)ST(0);
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7F800000u), &f));
    (void)sub32(ecx, (uint32_t)0x7F800000u, &f);
    if (!f.zf) goto L_2824E8F;
    goto L_2824E66;
L_2824E66:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2843584u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2848734u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843384u)); esp -= 4; M32(esp) = 0x2824E7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x28486F0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(esi + 0x2Cu)) = c->xmm[0].u[0];
L_2824E8F:
    esp -= 4; M32(esp) = 0x2824E94u; SPILL(); f_282B280(c); RELOAD();
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2854508u)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x2843584u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x2u));
    ecx = (uint32_t)(TL32((uint32_t)(0x2859750u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2859750u), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(0x2859754u)), ebx, &f);
    if (f.zf) goto L_2824ED0;
    goto L_2824EC7;
L_2824EC7:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2824ED0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2824ED0:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x284879Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2848774u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2824EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824EF0:
    esp += 8; SPILL(); return;
}

void f_2824F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824F00:
    esp += 8; SPILL(); return;
}

void f_2824F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824F10:
    esp += 8; SPILL(); return;
}

void f_2824F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824F20:
    eax = (uint32_t)((uint32_t)0x2843584u);
    esp += 4; SPILL(); return;
}

void f_2824F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824F30:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 8; SPILL(); return;
}

void f_2824F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2824F40;
L_2824F20:
    eax = (uint32_t)((uint32_t)0x2843584u);
    esp += 4; SPILL(); return;
L_2824F40:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x18u, &f));
    goto L_2824F20;
}

void f_2824F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2824F50;
L_2824F30:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 8; SPILL(); return;
L_2824F50:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x18u, &f));
    goto L_2824F30;
}

void f_2824F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x28486A4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2848680u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2824F8A;
    goto L_2824F7A;
L_2824F7A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2824F80u; SPILL(); f_280AA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2824F8A:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x28485E8u));
    if (f.zf) goto L_2824F9F;
    goto L_2824F96;
L_2824F96:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2824F9Cu; SPILL(); f_280AA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2824F9F:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2824FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2824FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x285AAFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2824FE5;
    goto L_2824FD4;
L_2824FD4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2824FDCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2824FEF;
    goto L_2824FE0;
L_2824FE0:
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    goto L_2824FF1;
L_2824FE5:
    eax = (uint32_t)((uint32_t)0x2859770u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    goto L_2824FF1;
L_2824FEF:
    eax = (uint32_t)(logic32(0, &f));
L_2824FF1:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2824FFD;
    goto L_2824FF7;
L_2824FF7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2859788u));
L_2824FFD:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFE8u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    (void)sub32(eax, (uint32_t)0x2859788u, &f);
    if (!f.zf) goto L_282503A;
    goto L_282500C;
L_282500C:
    (void)sub32(TL32((uint32_t)(0x285AAFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_282501E;
    goto L_2825015;
L_2825015:
    (void)sub8(TL8((uint32_t)(0x2854597u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282503A;
    goto L_282501E;
L_282501E:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2825033;
    goto L_2825024;
L_2825024:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28487E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843384u)); esp -= 4; M32(esp) = 0x2825030u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2825033:
    TS8((uint32_t)(0x2854597u), (uint8_t)((uint8_t)0x0u));
L_282503A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2825040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_28250C9;
    goto L_282504E;
L_282504E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2825066;
    goto L_282505A;
L_282505A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2825079;
L_2825066:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282506F;
    goto L_282506A;
L_282506A:
    eax = (uint32_t)((uint32_t)0x2u);
L_282506F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_282509B;
    goto L_2825073;
L_2825073:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2825073;
    goto L_2825079;
L_2825079:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_282509B;
    goto L_282507D;
L_282507D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2825090;
    goto L_2825081;
L_2825081:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2825090;
    goto L_2825086;
L_2825086:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_282509B;
L_2825090:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2825090;
    goto L_282509B;
L_282509B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_28250C0;
    goto L_28250B0;
L_28250B0:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28250B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28250C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28250C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_28250C9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28250D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28250D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28250E5u; SPILL(); f_2824FC0(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_28250F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28250F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x101Cu);
    esp -= 4; M32(esp) = 0x28250FDu; SPILL(); f_282A060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x20u)) & (uint8_t)0x4u), &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (f.zf) goto L_282514D;
    goto L_2825116;
L_2825116:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_282512F;
    goto L_282511C;
L_282511C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2825129u; SPILL(); f_2829FB5(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_282512F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x282513Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2825147u; SPILL(); f_2829FB5(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_282514D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282511C;
    goto L_2825154;
L_2825154:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFEFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x282515Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFEFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2825233;
    goto L_282516F;
L_282516F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFEFFCu));
    M32((uint32_t)(ebp + 0xFFFFEFF8u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_2825180:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEFE4u));
    esp -= 4; M32(esp) = 0x282518Cu; SPILL(); f_2824270(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_28251A6;
    goto L_2825199;
L_2825199:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28251A6u; SPILL(); f_2825040(c); RELOAD();
L_28251A6:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_28251D0;
    goto L_28251B8;
L_28251B8:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28251CDu; SPILL(); f_281F020(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_28251D0:
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(esi)), &f));
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_28251E5;
    goto L_28251D9;
L_28251D9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28251E5u; SPILL(); f_28242B0(c); RELOAD();
L_28251E5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEFECu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_282521C;
    goto L_28251EE;
L_28251EE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEFE4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2825212;
    goto L_28251F8;
L_28251F8:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2825208u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFEFE4u)) = (uint32_t)((uint32_t)0x0u);
L_2825212:
    M32((uint32_t)(ebp + 0xFFFFEFE8u)) = (uint32_t)((uint32_t)0x0u);
L_282521C:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x40u, &f));
    M32((uint32_t)(ebp + 0xFFFFEFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFEFF8u)), &f));
    if (!f.zf) goto L_2825180;
    goto L_282522B;
L_282522B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2825233:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x282523Eu; SPILL(); f_2829FB5(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2825250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825250:
    eax = (uint32_t)((uint32_t)0x28597C0u);
    esp += 4; SPILL(); return;
}

void f_2825260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825260:
    eax = (uint32_t)((uint32_t)0x285A1E0u);
    esp += 4; SPILL(); return;
}

void f_2825270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + ecx + 0x918u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2825290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825290:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2848844u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x28252B6u; SPILL(); f_281F030(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x118u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x28252D0u; SPILL(); f_282AC30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(ebx, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_282530B;
    goto L_28252D7;
L_28252D7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edi*8)));
    edx = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(esi + edi + 0x18u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edi*8 + 0x4u)));
    ebx = (uint32_t)((uint32_t)(esi + edx*8 + 0x118u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x28252F8u; SPILL(); f_281F030(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2825305;
    goto L_2825302;
L_2825302:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_2825305:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_28252D7;
    goto L_282530B;
L_282530B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2825320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2825352;
    goto L_282532F;
L_282532F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2825332:
    eax = (uint32_t)(TL8((uint32_t)(esi + edi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*8 + 0x11Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2825345u; SPILL(); f_281F050(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2825364;
    goto L_282534C;
L_282534C:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_2825332;
    goto L_2825352;
L_2825352:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2825364:
    edx = (uint32_t)(TL8((uint32_t)(edi + esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + edx*8 + 0x118u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + esi + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2825380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825380:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 8; SPILL(); return;
}

void f_2825390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825390:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_28253B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28253B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x14u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_28253D4;
    goto L_28253BE;
L_28253BE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if ((f.sf == f.of)) goto L_28253DB;
    goto L_28253CE;
L_28253CE:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x2u), &f));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(((uint8_t)ecx)));
L_28253D4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28253DB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_28253EB;
    goto L_28253E2;
L_28253E2:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if ((f.sf == f.of)) goto L_2825400;
    goto L_28253EB;
L_28253EB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28253F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2825400;
    goto L_28253F7;
L_28253F7:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x2u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2825400:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2825410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + edx));
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2825438;
    goto L_2825427;
L_2825427:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2825438:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    (void)sub32(ebx, eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if ((f.zf || f.sf != f.of)) goto L_282544D;
    goto L_2825447;
L_2825447:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_282544D:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2825463;
    goto L_2825453;
L_2825453:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x282545Fu; SPILL(); f_28253B0(c); RELOAD();
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
L_2825463:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f));
    (void)sub32(eax, TL32((uint32_t)(edi)), &f);
    if ((f.sf == f.of)) goto L_282546F;
    goto L_282546D;
L_282546D:
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_282546F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2825480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825480:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_28254A3;
    goto L_282548D;
L_282548D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282549Bu; SPILL(); f_28253B0(c); RELOAD();
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_28254AB;
    goto L_28254A3;
L_28254A3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_28254AB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_28254C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28254C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_28254E1;
    goto L_28254CB;
L_28254CB:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_28254D9;
    goto L_28254CE;
L_28254CE:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_28254E7;
    goto L_28254D1;
L_28254D1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    goto L_28254E4;
L_28254D9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xCu)), edx, &f)));
    goto L_28254E7;
L_28254E1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_28254E4:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_28254E7:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x1Cu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_28254F7;
    goto L_28254EF;
L_28254EF:
    TS8((uint32_t)(ecx + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x14u)) | (uint8_t)0x2u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_28254F7:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    TS8((uint32_t)(ecx + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_282550D;
    goto L_2825502;
L_2825502:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(add32(esi, edx, &f));
    (void)sub32(eax, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.sf != f.of)) goto L_2825514;
    goto L_282550D;
L_282550D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2825514u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2825514:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2825520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2825558;
    goto L_282552C;
L_282552C:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_2825558;
    goto L_2825532;
L_2825532:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2825548;
    goto L_282553F;
L_282553F:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if ((f.sf == f.of)) goto L_282555F;
    goto L_2825548;
L_2825548:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2825550u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_282555F;
    goto L_2825554;
L_2825554:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x1u), &f)));
L_2825558:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_282555F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2825570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825570:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_28255B2;
    goto L_282557B;
L_282557B:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_28255AC;
    goto L_2825581;
L_2825581:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28255AC;
    goto L_2825587;
L_2825587:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282558Eu; SPILL(); f_2825520(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_28255A8;
    goto L_2825592;
L_2825592:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    if (f.sf) goto L_28255AC;
    goto L_282559A;
L_282559A:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(eax + ecx), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_28255A8:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFEu), &f)));
L_28255AC:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
L_28255B2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28255C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28255C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_282560A;
    goto L_28255CC;
L_28255CC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2825603;
    goto L_28255DA;
L_28255DA:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28255EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28255F7u; SPILL(); f_282A6D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2825603:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_282560A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2825610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825610:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2825675;
    goto L_2825619;
L_2825619:
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2825675;
    goto L_282561F;
L_282561F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x2u);
L_2825622:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2825674;
    goto L_2825627;
L_2825627:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), ecx, &f);
    if ((f.sf != f.of)) goto L_2825671;
    goto L_2825632;
L_2825632:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2825641;
    goto L_2825639;
L_2825639:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if ((f.sf == f.of)) goto L_282564E;
    goto L_2825641;
L_2825641:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x282564Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2825671;
    goto L_282564E;
L_282564E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(TL8((uint32_t)(eax + edx)));
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_2825674;
    goto L_2825661;
L_2825661:
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_282566B;
    goto L_2825666;
L_2825666:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_2825674;
    goto L_282566B;
L_282566B:
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    goto L_2825622;
L_2825671:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | ((uint8_t)ebx)), &f)));
L_2825674:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2825675:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2825680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2825717;
    goto L_2825690;
L_2825690:
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2825717;
    goto L_282569A;
L_282569A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(edi);
L_28256A0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x14u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_282570F;
    goto L_28256A8;
L_28256A8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + edi + 0x1u));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edx, &f);
    if ((f.sf == f.of)) goto L_28256BE;
    goto L_28256B4;
L_28256B4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x2u), &f));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(((uint8_t)ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_28256E7;
L_28256BE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_28256D0;
    goto L_28256C5;
L_28256C5:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)((uint32_t)(eax + edi + 0x1u));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if ((f.sf == f.of)) goto L_28256E5;
    goto L_28256D0;
L_28256D0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28256DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_28256E5;
    goto L_28256DF;
L_28256DF:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x2u), &f)));
    goto L_28256E7;
L_28256E5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_28256E7:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_282570F;
    goto L_28256EF;
L_28256EF:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(add32(eax, edi, &f));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_282570F;
    goto L_2825702;
L_2825702:
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_282570C;
    goto L_2825707;
L_2825707:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_282570F;
    goto L_282570C;
L_282570C:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_28256A0;
L_282570F:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2825717:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2825720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2825736;
    goto L_282572F;
L_282572F:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2825736:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    if (f.zf) goto L_282574D;
    goto L_2825742;
L_2825742:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2825748u; SPILL(); f_2825680(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_282574D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
L_2825751:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(eax + ebx));
    edi = (uint32_t)((uint32_t)0x80u);
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_282582F;
    goto L_2825767;
L_2825767:
    edx = (uint32_t)((uint32_t)(eax + ebx + 0x80u));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2825778;
    goto L_2825772;
L_2825772:
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(sub32(edi, eax, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_2825778:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_28257BB;
    goto L_282577E;
L_282577E:
    edx = (uint32_t)((uint32_t)(edi + ebx));
    ebx = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf == f.of)) goto L_2825792;
    goto L_2825788;
L_2825788:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x2u), &f));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(((uint8_t)eax)));
    goto L_28257B4;
L_2825792:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_28257A4;
    goto L_2825799;
L_2825799:
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), ebx, &f);
    if ((f.sf == f.of)) goto L_28257B4;
    goto L_28257A4;
L_28257A4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28257ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_28257B4;
    goto L_28257B0;
L_28257B0:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x2u), &f)));
L_28257B4:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_28257BB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) { edi = (uint32_t)(ecx); }
    (void)logic32((uint32_t)(edi & edi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_282582F;
    goto L_28257D1;
L_28257D1:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_28257FC;
    goto L_28257E1;
L_28257E1:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2825825;
    goto L_28257E7;
L_28257E7:
    (void)sub8(TL8((uint32_t)(ecx + eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282584B;
    goto L_28257ED;
L_28257ED:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_28257E7;
    goto L_28257F2;
L_28257F2:
    ebx = (uint32_t)(add32(ebx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    goto L_2825751;
L_28257FC:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2825825;
    goto L_2825802;
L_2825802:
    goto L_2825807;
L_2825804:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2825807:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    ecx = (uint32_t)(((uint8_t)eax));
    (void)sub32(ecx, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_282581C;
    goto L_2825812;
L_2825812:
    (void)sub32(ecx, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_2825859;
    goto L_2825817;
L_2825817:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (f.zf) goto L_2825859;
    goto L_282581C;
L_282581C:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2825859;
    goto L_2825820;
L_2825820:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, edi, &f);
    if ((f.sf != f.of)) goto L_2825804;
    goto L_2825825;
L_2825825:
    ebx = (uint32_t)(add32(ebx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    goto L_2825751;
L_282582F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(ebx, ecx, &f);
    if (!f.zf) goto L_282583F;
    goto L_2825836;
L_2825836:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_282583F:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_282584B:
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ecx + ebx + 0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2825859:
    edx = (uint32_t)(sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + ebx + 0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2825870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2825895;
    goto L_282587E;
L_282587E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)(edi + ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282588Du; SPILL(); f_28253B0(c); RELOAD();
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_282589E;
    goto L_2825895;
L_2825895:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_282589E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28258B3u; SPILL(); f_281F110(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_28258D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28258D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2825937;
    goto L_28258DE;
L_28258DE:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2825937;
    goto L_28258E4;
L_28258E4:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_2825937;
    goto L_28258EA;
L_28258EA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_28258FD;
    goto L_28258F4;
L_28258F4:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if ((f.sf == f.of)) goto L_2825913;
    goto L_28258FD;
L_28258FD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2825905u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2825913;
    goto L_2825909;
L_2825909:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x1u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2825913:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    if (f.sf) goto L_2825937;
    goto L_282591B;
L_282591B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282592Au; SPILL(); f_282A6D0(c); RELOAD();
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x10u)), edi, &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2825937u; SPILL(); f_2825570(c); RELOAD();
L_2825937:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2825940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_2825960;
    goto L_282594C;
L_282594C:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2825959;
    goto L_2825952;
L_2825952:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2825959:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2825960u; SPILL(); f_28255C0(c); RELOAD();
L_2825960:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if ((f.sf == f.of)) goto L_2825987;
    goto L_2825971;
L_2825971:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x282597Au; SPILL(); f_2824120(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), ecx, &f);
    if ((f.sf != f.of)) goto L_2825971;
    goto L_2825987;
L_2825987:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2825990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    if (f.zf) goto L_28259B5;
    goto L_28259A2;
L_28259A2:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_28259B0;
    goto L_28259A5;
L_28259A5:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_28259B8;
    goto L_28259A8;
L_28259A8:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xCu)), &f));
    goto L_28259B8;
L_28259B0:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xCu)), &f));
    goto L_28259B8;
L_28259B5:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_28259B8:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28259C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2825A08;
    goto L_28259CB;
L_28259CB:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_2825A02;
    goto L_28259D1;
L_28259D1:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2825A02;
    goto L_28259D7;
L_28259D7:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28259E0u; SPILL(); f_2825520(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_28259FE;
    goto L_28259E4;
L_28259E4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    if (f.sf) goto L_2825A02;
    goto L_28259EC;
L_28259EC:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(eax + ecx), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_28259FE:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFEu), &f)));
L_2825A02:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
L_2825A08:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2825A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825A10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x2Cu)) & (uint32_t)0xFFFFFFFCu), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2825A48;
    goto L_2825A2D;
L_2825A2D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2825A45;
    goto L_2825A33;
L_2825A33:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2825A43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_2825A45:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_2825A48:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2825A6B;
    goto L_2825A59;
L_2825A59:
    edx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2825A69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2825A6B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    (void)sub32(edi, ebx, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x15u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_2825A96;
    goto L_2825A82;
L_2825A82:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_2825A96;
    goto L_2825A86;
L_2825A86:
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x2825A94u; SPILL(); f_2825570(c); RELOAD();
    goto L_2825A99;
L_2825A96:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
L_2825A99:
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x2825380u));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x2825940u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2825AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2825AD9;
    goto L_2825ABE;
L_2825ABE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2825AD6;
    goto L_2825AC4;
L_2825AC4:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2825AD4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_2825AD6:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_2825AD9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x15u), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2825B3E;
    goto L_2825B09;
L_2825B09:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_2825B38;
    goto L_2825B0E;
L_2825B0E:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2825B17u; SPILL(); f_2825520(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2825B34;
    goto L_2825B1B;
L_2825B1B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    if (f.sf) goto L_2825B38;
    goto L_2825B23;
L_2825B23:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(eax + ecx), (uint8_t)(((uint8_t)ebx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2825B34:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFEu), &f)));
L_2825B38:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
L_2825B3E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2825B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825B50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2825BAD;
    goto L_2825B59;
L_2825B59:
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2825BAD;
    goto L_2825B5F;
L_2825B5F:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2825B66u; SPILL(); f_28253B0(c); RELOAD();
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2825BAD;
    goto L_2825B6E;
L_2825B6E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    if (f.zf) goto L_2825BAD;
    goto L_2825B7A;
L_2825B7A:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x2Fu, &f);
    if (!f.zf) goto L_2825BAD;
    goto L_2825B7F;
L_2825B7F:
    (void)sub8(TL8((uint32_t)(eax + 0x1u)), (uint8_t)0x2Fu, &f);
    if (!f.zf) goto L_2825BAD;
    goto L_2825B85;
L_2825B85:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2825B92u; SPILL(); f_2821AE0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2825BA9;
    goto L_2825B98;
L_2825B98:
    (void)sub8(((uint8_t)eax), (uint8_t)0xAu, &f);
    if (f.zf) goto L_2825BA9;
    goto L_2825B9C;
L_2825B9C:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2825BA3u; SPILL(); f_2821AE0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2825B98;
    goto L_2825BA9;
L_2825BA9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2825BAD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2825BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825BC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2825BD7;
    goto L_2825BCC;
L_2825BCC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2825BD7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2825C8E;
    goto L_2825BE3;
L_2825BE3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2825BE9u; SPILL(); f_2825720(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    edi = (uint32_t)(eax);
    if (f.zf) goto L_2825BF8;
    goto L_2825BF1;
L_2825BF1:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2825BF8u; SPILL(); f_2825610(c); RELOAD();
L_2825BF8:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2825C0D;
    goto L_2825BFC;
L_2825BFC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x2u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2825C0D:
    eax = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_2825C15;
    goto L_2825C13;
L_2825C13:
    eax = (uint32_t)(ebx);
L_2825C15:
    ebx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2825C41;
    goto L_2825C1C;
L_2825C1C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2825C24u; SPILL(); f_28253B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2825C41;
    goto L_2825C28;
L_2825C28:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xCu)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2825C3Bu; SPILL(); f_282A6D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), ebx, &f)));
L_2825C41:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    TS8((uint32_t)(ebx + ecx), (uint8_t)((uint8_t)0x0u));
    (void)sub32(edi, edx, &f);
    if ((f.cf || f.zf)) goto L_2825C80;
    goto L_2825C4F;
L_2825C4F:
    edi = (uint32_t)(sub32(edi, ebx, &f));
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2825C63;
    goto L_2825C5D;
L_2825C5D:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x2u), &f)));
    goto L_2825C80;
L_2825C63:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2825C77;
    goto L_2825C6E;
L_2825C6E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_2825C80;
    goto L_2825C77;
L_2825C77:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2825C80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2825C80:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2825C8D;
    goto L_2825C86;
L_2825C86:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2825C8Du; SPILL(); f_2821AE0(c); RELOAD();
L_2825C8D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2825C8E:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2825CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825CA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2825CBA;
    goto L_2825CAF;
L_2825CAF:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2825CB8u; SPILL(); f_2821AA0(c); RELOAD();
    goto L_2825CD0;
L_2825CBA:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2848494u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x2825CCDu; SPILL(); f_2826190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2825CD0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edi + 0x4u)), &f);
    if (!f.zf) goto L_2825D4E;
    goto L_2825CDD;
L_2825CDD:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x2825CF0u; SPILL(); f_2825410(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2825CFD;
    goto L_2825CF4;
L_2825CF4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2825CFD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2825D12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2825D31;
    goto L_2825D22;
L_2825D22:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x2u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2825D31:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2825D45;
    goto L_2825D3C;
L_2825D3C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_2825D4E;
    goto L_2825D45;
L_2825D45:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2825D4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2825D4E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2825D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2825EB0;
    goto L_2825D72;
L_2825D72:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2825EB0;
    goto L_2825D7D;
L_2825D7D:
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2825D91;
    goto L_2825D83;
L_2825D83:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2825D91:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2825D9E;
    goto L_2825D97;
L_2825D97:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_2825D9E:
    esp -= 4; M32(esp) = 0x2825DA3u; SPILL(); f_2825610(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2825DB4u; SPILL(); f_2825870(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2825EBF;
    goto L_2825DBC;
L_2825DBC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2825DD0;
    goto L_2825DCA;
L_2825DCA:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x2u), &f)));
    goto L_2825DED;
L_2825DD0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2825DE4;
    goto L_2825DDB;
L_2825DDB:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_2825DED;
    goto L_2825DE4;
L_2825DE4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2825DEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2825DED:
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    if (!f.zf) goto L_2825E92;
    goto L_2825DFE;
L_2825DFE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2825E00:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x2u), &f);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (!f.zf) goto L_2825E3E;
    goto L_2825E0F;
L_2825E0F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2825E17u; SPILL(); f_28253B0(c); RELOAD();
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2825E3E;
    goto L_2825E1F;
L_2825E1F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2825E32u; SPILL(); f_281F110(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2825E60;
    goto L_2825E3E;
L_2825E3E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2825E46u; SPILL(); f_2825CA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_2825E58;
    goto L_2825E4E;
L_2825E4E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(ecx + edx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
L_2825E58:
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2825E00;
    goto L_2825E5E;
L_2825E5E:
    goto L_2825E91;
L_2825E60:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2825E74;
    goto L_2825E6E;
L_2825E6E:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x2u), &f)));
    goto L_2825E91;
L_2825E74:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2825E88;
    goto L_2825E7F;
L_2825E7F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_2825E91;
    goto L_2825E88;
L_2825E88:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2825E91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2825E91:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2825E92:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if ((f.sf != f.of)) goto L_2825E9E;
    goto L_2825E9A;
L_2825E9A:
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_2825E9E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(edx + ecx), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2825EB0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2825EBFu; SPILL(); f_2825BC0(c); RELOAD();
L_2825EBF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2825ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2825ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2826149;
    goto L_2825EE3;
L_2825EE3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2826149;
    goto L_2825EED;
L_2825EED:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_28260F9;
    goto L_2825F03;
L_2825F03:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFFCu, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_2825F10:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf == f.of)) goto L_2826105;
    goto L_2825F1F;
L_2825F1F:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x20u, &f);
    if (f.zf) goto L_28260E5;
    goto L_2825F28;
L_2825F28:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x25u, &f);
    if (f.zf) goto L_2825F68;
    goto L_2825F2D;
L_2825F2D:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_28260F9;
    goto L_2825F37;
L_2825F37:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2825F40u; SPILL(); f_28253B0(c); RELOAD();
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_28260F9;
    goto L_2825F4C;
L_2825F4C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi + 0x20u)), &f));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(edx + ecx)), &f);
    if (!f.zf) goto L_28260F9;
    goto L_2825F5F;
L_2825F5F:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_28260EC;
L_2825F68:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_28260F9;
    goto L_2825F79;
L_2825F79:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF9Du, &f));
    (void)sub32(eax, (uint32_t)0x15u, &f);
    if ((!f.cf && !f.zf)) goto L_28260F9;
    goto L_2825F88;
L_2825F88:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x2826170u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2826154u)); goto L_dispatch; }
L_2825F96:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2826115;
    goto L_2825FA6;
L_2825FA6:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2825FAFu; SPILL(); f_28253B0(c); RELOAD();
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2826115;
    goto L_2825FBB;
L_2825FBB:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    goto L_28260EC;
L_2825FD3:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x80u);
    esp -= 4; M32(esp) = 0x2825FEDu; SPILL(); f_2825410(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2826124;
    goto L_2825FF5;
L_2825FF5:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
L_2825FF7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCu)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2826009u; SPILL(); f_282C7A8(c); RELOAD();
L_2826009:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
L_282600E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi)), &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (f.zf) goto L_28260F9;
    goto L_2826021;
L_2826021:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    goto L_28260EC;
L_282602E:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x80u);
    esp -= 4; M32(esp) = 0x2826048u; SPILL(); f_2825410(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2826124;
    goto L_2826050;
L_2826050:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    goto L_2825FF7;
L_2826054:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x80u);
    esp -= 4; M32(esp) = 0x282606Eu; SPILL(); f_2825410(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2826124;
    goto L_2826076;
L_2826076:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCu)), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282608Au; SPILL(); f_282C7D3(c); RELOAD();
    goto L_2826009;
L_282608F:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x80u);
    esp -= 4; M32(esp) = 0x28260A9u; SPILL(); f_2825410(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2826136;
    goto L_28260B1;
L_28260B1:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCu)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28260C3u; SPILL(); f_282C566(c); RELOAD();
    MF32((uint32_t)(ebx)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_282600E;
L_28260CD:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x12Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28260E0u; SPILL(); f_2825BC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    goto L_28260EC;
L_28260E5:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28260ECu; SPILL(); f_2825610(c); RELOAD();
L_28260EC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2825F10;
    goto L_28260F9;
L_28260F9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2826105:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x2u), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2826115:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2826124:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2826136:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(ebx)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2826149:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2825ED0u: goto L_2825ED0; case 0x2825EE3u: goto L_2825EE3; case 0x2825EEDu: goto L_2825EED; case 0x2825F03u: goto L_2825F03; case 0x2825F10u: goto L_2825F10; case 0x2825F1Fu: goto L_2825F1F; case 0x2825F28u: goto L_2825F28; case 0x2825F2Du: goto L_2825F2D; case 0x2825F37u: goto L_2825F37; case 0x2825F4Cu: goto L_2825F4C; case 0x2825F5Fu: goto L_2825F5F; case 0x2825F68u: goto L_2825F68; case 0x2825F79u: goto L_2825F79; case 0x2825F88u: goto L_2825F88; case 0x2825F96u: goto L_2825F96; case 0x2825FA6u: goto L_2825FA6; case 0x2825FBBu: goto L_2825FBB; case 0x2825FD3u: goto L_2825FD3; case 0x2825FF5u: goto L_2825FF5; case 0x2825FF7u: goto L_2825FF7; case 0x2826009u: goto L_2826009; case 0x282600Eu: goto L_282600E; case 0x2826021u: goto L_2826021; case 0x282602Eu: goto L_282602E; case 0x2826050u: goto L_2826050; case 0x2826054u: goto L_2826054; case 0x2826076u: goto L_2826076; case 0x282608Fu: goto L_282608F; case 0x28260B1u: goto L_28260B1; case 0x28260CDu: goto L_28260CD; case 0x28260E5u: goto L_28260E5; case 0x28260ECu: goto L_28260EC; case 0x28260F9u: goto L_28260F9; case 0x2826105u: goto L_2826105; case 0x2826115u: goto L_2826115; case 0x2826124u: goto L_2826124; case 0x2826136u: goto L_2826136; case 0x2826149u: goto L_2826149; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2826170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826170:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), eax, &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x6u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, (uint32_t)0xCCCCCCCCu, &f));
    SPILL(); rt_int3(c, 0x282618Au);
    { SPILL(); rt_call(c, 0x282618Bu); return; }
}

void f_2826190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x28261A3u; SPILL(); f_2825ED0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28261B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28261B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(0x285AB04u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_282625F;
    goto L_28261C0;
L_28261C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(0x285AB04u), (uint8_t)((uint8_t)0x1u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_282625D;
    goto L_28261D6;
L_28261D6:
    eax = (uint32_t)(TL32((uint32_t)(0x285AB08u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_28261E0:
    (void)sub32(TL32((uint32_t)(0x285AAFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2826207;
    goto L_28261E9;
L_28261E9:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2848888u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28261F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x285AAFCu), (uint32_t)(eax));
    TS32((uint32_t)(0x285AAF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x285AB08u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2826207:
    (void)sub32(TL32((uint32_t)(0x285AB00u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2826229;
    goto L_2826210;
L_2826210:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2848874u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x282621Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x285AB00u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x285AB08u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2826229:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2826257;
    goto L_282622D;
L_282622D:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x284885Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2826238u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285AB08u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2826257;
    goto L_2826244;
L_2826244:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x282624Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x285AB0Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x285AB08u)));
L_2826257:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_28261E0;
    goto L_282625C;
L_282625C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_282625D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_282625F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28262A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28262A0:
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_28262D4;
    goto L_28262AC;
L_28262AC:
    esp = (uint32_t)((uint32_t)(esp));
L_28262B0:
    edx = (uint32_t)(logic32((uint32_t)(edx ^ esi), &f));
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x2854688u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_28262D4;
    goto L_28262C4;
L_28262C4:
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    esi = (uint32_t)(TL32((uint32_t)(edx*4 + 0x2854688u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_28262B0;
    goto L_28262D4;
L_28262D4:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28262E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28262E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x28262F2u; SPILL(); f_282CB1F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2826336;
    goto L_28262F9;
L_28262F9:
    esp = (uint32_t)((uint32_t)(esp));
L_2826300:
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebx), &f));
    edi = (uint32_t)(TL32((uint32_t)(eax*4 + 0x2854688u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2826313u; SPILL(); f_282CB1F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2826336;
    goto L_282631D;
L_282631D:
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edi), &f));
    ebx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x2854688u)));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282632Fu; SPILL(); f_282CB1F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2826300;
    goto L_2826336;
L_2826336:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2826350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2826514;
    goto L_2826362;
L_2826362:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2826366:
    (void)sub32(TL32((uint32_t)(0x285AB38u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2826383;
    goto L_282636F;
L_282636F:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2843618u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x282637Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285AB38u), (uint32_t)(eax));
L_2826383:
    (void)sub32(TL32((uint32_t)(0x285AB3Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_28263A5;
    goto L_282638C;
L_282638C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28489A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x2826398u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285AB3Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x285AB40u), (uint32_t)(eax));
L_28263A5:
    (void)sub32(TL32((uint32_t)(0x285AB44u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_28263C2;
    goto L_28263AE;
L_28263AE:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2848988u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28263BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285AB44u), (uint32_t)(eax));
L_28263C2:
    (void)sub32(TL32((uint32_t)(0x285AB48u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_28263DF;
    goto L_28263CB;
L_28263CB:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2848970u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28263D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285AB48u), (uint32_t)(eax));
L_28263DF:
    (void)sub32(TL32((uint32_t)(0x285AB4Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_28263FC;
    goto L_28263E8;
L_28263E8:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2848950u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x28263F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285AB4Cu), (uint32_t)(eax));
L_28263FC:
    (void)sub32(TL32((uint32_t)(0x285AB50u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2826419;
    goto L_2826405;
L_2826405:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x284893Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2826411u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285AB50u), (uint32_t)(eax));
L_2826419:
    (void)sub32(TL32((uint32_t)(0x285AB54u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2826436;
    goto L_2826422;
L_2826422:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2848928u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x282642Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285AB54u), (uint32_t)(eax));
L_2826436:
    (void)sub32(TL32((uint32_t)(0x285AB58u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2826453;
    goto L_282643F;
L_282643F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x284890Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x282644Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285AB58u), (uint32_t)(eax));
L_2826453:
    (void)sub32(TL32((uint32_t)(0x285AB5Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2826470;
    goto L_282645C;
L_282645C:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2848904u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2826468u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285AB5Cu), (uint32_t)(eax));
L_2826470:
    (void)sub32(TL32((uint32_t)(0x285AB60u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_282648D;
    goto L_2826479;
L_2826479:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28488F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2826485u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285AB60u), (uint32_t)(eax));
L_282648D:
    (void)sub32(TL32((uint32_t)(0x285AB64u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_28264AA;
    goto L_2826496;
L_2826496:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28488E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x28264A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285AB64u), (uint32_t)(eax));
L_28264AA:
    (void)sub32(TL32((uint32_t)(0x285AB68u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_28264C7;
    goto L_28264B3;
L_28264B3:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28488C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28264BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285AB68u), (uint32_t)(eax));
L_28264C7:
    (void)sub32(TL32((uint32_t)(0x285AB6Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_28264ED;
    goto L_28264D0;
L_28264D0:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28488B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28264DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285AB6Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28264ED;
    goto L_28264E8;
L_28264E8:
    esp -= 4; M32(esp) = 0x28264EDu; SPILL(); f_2826570(c); RELOAD();
L_28264ED:
    (void)sub32(TL32((uint32_t)(0x285AB70u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_282650A;
    goto L_28264F6;
L_28264F6:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x284889Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x2826502u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285AB70u), (uint32_t)(eax));
L_282650A:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_2826366;
    goto L_2826513;
L_2826513:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2826514:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2826520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826520:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x285AB38u), (uint32_t)(eax));
    TS32((uint32_t)(0x285AB40u), (uint32_t)(eax));
    TS32((uint32_t)(0x285AB3Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x285AB4Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x285AB50u), (uint32_t)(eax));
    TS32((uint32_t)(0x285AB44u), (uint32_t)(eax));
    TS32((uint32_t)(0x285AB48u), (uint32_t)(eax));
    TS32((uint32_t)(0x285AB58u), (uint32_t)(eax));
    TS32((uint32_t)(0x285AB5Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x285AB60u), (uint32_t)(eax));
    TS32((uint32_t)(0x285AB64u), (uint32_t)(eax));
    TS32((uint32_t)(0x285AB68u), (uint32_t)(eax));
    TS32((uint32_t)(0x285AB6Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x285AB70u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2826570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826570:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    goto L_2826580;
L_2826580:
    ecx = (uint32_t)(TL32((uint32_t)(0x285AB6Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi*4 + 0x285AB90u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2826596u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2826580;
    goto L_282659C;
L_282659C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28265A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28265A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_282679A;
    goto L_28265B2;
L_28265B2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_28265B6:
    (void)sub32(TL32((uint32_t)(0x285ABB0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_28265D8;
    goto L_28265BF;
L_28265BF:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2848A24u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28265CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285ABB4u), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABB0u), (uint32_t)(eax));
L_28265D8:
    (void)sub32(TL32((uint32_t)(0x285ABC8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_28265F5;
    goto L_28265E1;
L_28265E1:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2847F20u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x28265EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285ABC8u), (uint32_t)(eax));
L_28265F5:
    (void)sub32(TL32((uint32_t)(0x285ABBCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2826612;
    goto L_28265FE;
L_28265FE:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x284594Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x282660Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285ABBCu), (uint32_t)(eax));
L_2826612:
    (void)sub32(TL32((uint32_t)(0x285ABC4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_282662F;
    goto L_282661B;
L_282661B:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2847F30u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2826627u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285ABC4u), (uint32_t)(eax));
L_282662F:
    (void)sub32(TL32((uint32_t)(0x285ABC0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_282664C;
    goto L_2826638;
L_2826638:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2847C24u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x2826644u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285ABC0u), (uint32_t)(eax));
L_282664C:
    (void)sub32(TL32((uint32_t)(0x285ABD0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2826669;
    goto L_2826655;
L_2826655:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2847144u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2826661u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285ABD0u), (uint32_t)(eax));
L_2826669:
    (void)sub32(TL32((uint32_t)(0x285ABD4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2826686;
    goto L_2826672;
L_2826672:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2847D88u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x282667Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285ABD4u), (uint32_t)(eax));
L_2826686:
    (void)sub32(TL32((uint32_t)(0x285ABCCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_28266A3;
    goto L_282668F;
L_282668F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845C90u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x282669Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285ABCCu), (uint32_t)(eax));
L_28266A3:
    (void)sub32(TL32((uint32_t)(0x285ABB8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_28266C0;
    goto L_28266AC;
L_28266AC:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2847E24u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28266B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285ABB8u), (uint32_t)(eax));
L_28266C0:
    (void)sub32(TL32((uint32_t)(0x285ABD8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_28266DD;
    goto L_28266C9;
L_28266C9:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2848A14u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28266D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285ABD8u), (uint32_t)(eax));
L_28266DD:
    (void)sub32(TL32((uint32_t)(0x285ABDCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_28266FF;
    goto L_28266E6;
L_28266E6:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2848A08u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x28266F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285ABE0u), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABDCu), (uint32_t)(eax));
L_28266FF:
    (void)sub32(TL32((uint32_t)(0x285ABE4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_282671C;
    goto L_2826708;
L_2826708:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2848A00u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2826714u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285ABE4u), (uint32_t)(eax));
L_282671C:
    (void)sub32(TL32((uint32_t)(0x285ABE8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2826739;
    goto L_2826725;
L_2826725:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28489F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2826731u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285ABE8u), (uint32_t)(eax));
L_2826739:
    (void)sub32(TL32((uint32_t)(0x285ABECu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2826756;
    goto L_2826742;
L_2826742:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28489E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x282674Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285ABECu), (uint32_t)(eax));
L_2826756:
    (void)sub32(TL32((uint32_t)(0x285ABF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2826773;
    goto L_282675F;
L_282675F:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28489D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x282676Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285ABF4u), (uint32_t)(eax));
L_2826773:
    (void)sub32(TL32((uint32_t)(0x285ABF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2826790;
    goto L_282677C;
L_282677C:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28489BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2826788u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x285ABF8u), (uint32_t)(eax));
L_2826790:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_28265B6;
    goto L_2826799;
L_2826799:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_282679A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28267A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28267A0:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x285ABB0u), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABB4u), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABC8u), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABBCu), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABC4u), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABC0u), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABCCu), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABD0u), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABD4u), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABB8u), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABD8u), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABDCu), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABE0u), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABE4u), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABE8u), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABECu), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABF4u), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABF0u), (uint32_t)(eax));
    TS32((uint32_t)(0x285ABF8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2826810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826810:
    eax = (uint32_t)((uint32_t)0x285AC38u);
    esp += 4; SPILL(); return;
}

void f_2826820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826820:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x28u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2826832u; SPILL(); f_281F410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2826840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826840:
    (void)sub8(TL8((uint32_t)(0x285AD3Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282684F;
    goto L_2826849;
L_2826849:
    eax = (uint32_t)((uint32_t)0x2848A58u);
    esp += 4; SPILL(); return;
L_282684F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x2854B7Cu)), esi, &f);
    if (f.zf) goto L_2826885;
    goto L_282685B;
L_282685B:
    edi = (uint32_t)((uint32_t)(ecx + 0x28u));
    eax = (uint32_t)((uint32_t)0x2854B7Cu);
L_2826863:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282686Cu; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2826885;
    goto L_2826873;
L_2826873:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(TL32((uint32_t)(esi*8 + 0x2854B7Cu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(esi*8 + 0x2854B7Cu));
    if (!f.zf) goto L_2826863;
    goto L_2826885;
L_2826885:
    eax = (uint32_t)(TL32((uint32_t)(esi*8 + 0x2854B80u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2826890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_282693A;
    goto L_28268A2;
L_28268A2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_28268BA;
    goto L_28268AE;
L_28268AE:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_28268CD;
L_28268BA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_28268C3;
    goto L_28268BE;
L_28268BE:
    eax = (uint32_t)((uint32_t)0x2u);
L_28268C3:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_28268EB;
    goto L_28268C7;
L_28268C7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_28268C7;
    goto L_28268CD;
L_28268CD:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_28268EB;
    goto L_28268D1;
L_28268D1:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_28268E0;
    goto L_28268D5;
L_28268D5:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_28268E0;
    goto L_28268DA;
L_28268DA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_28268EB;
L_28268E0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_28268E0;
    goto L_28268EB;
L_28268EB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_282691C;
    goto L_28268F4;
L_28268F4:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax*8));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2826913u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_282691C:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2826938u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_282693A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2826940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_28269CA;
    goto L_282694E;
L_282694E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2826966;
    goto L_282695A;
L_282695A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2826979;
L_2826966:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282696F;
    goto L_282696A;
L_282696A:
    eax = (uint32_t)((uint32_t)0x8u);
L_282696F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_282699B;
    goto L_2826973;
L_2826973:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2826973;
    goto L_2826979;
L_2826979:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_282699B;
    goto L_282697D;
L_282697D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2826990;
    goto L_2826981;
L_2826981:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2826990;
    goto L_2826986;
L_2826986:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_282699B;
L_2826990:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2826990;
    goto L_282699B;
L_282699B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_28269C1;
    goto L_28269B1;
L_28269B1:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28269B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28269C1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28269C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_28269CA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28269D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28269D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if ((f.sf == f.of)) goto L_2826A34;
    goto L_28269DE;
L_28269DE:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2826A34;
    goto L_28269E4;
L_28269E4:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2826A16;
    goto L_28269ED;
L_28269ED:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax*8));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2826A0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2826A16:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2826A32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2826A34:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2826A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826A40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2826A5Bu; SPILL(); f_2829490(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2826A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826A60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2826A7Bu; SPILL(); f_28294E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2826A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826A80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2826A9Eu; SPILL(); f_2829400(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2826AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax*8));
    esi = (uint32_t)(sub32(esi, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2826AD5u; SPILL(); f_2829400(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2826AF8;
    goto L_2826AD9;
L_2826AD9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2826AF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_2826AF8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x2826B13u; SPILL(); f_2829340(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2826B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826B20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    esp -= 4; M32(esp) = 0x2826B39u; SPILL(); f_2829450(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2826B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826B40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    esp -= 4; M32(esp) = 0x2826B59u; SPILL(); f_2829470(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2826B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2826B7Eu; SPILL(); f_2829400(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2826B8F;
    goto L_2826B82;
L_2826B82:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2826B8Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2826B8F:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2826BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826BA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2826BBBu; SPILL(); f_2829520(c); RELOAD();
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2826BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826BD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2826BE1u; SPILL(); f_282BAAD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2826C50;
    goto L_2826BE8;
L_2826BE8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax*8));
    esi = (uint32_t)(sub32(esi, eax, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2826C03u; SPILL(); f_2829400(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2826C32;
    goto L_2826C09;
L_2826C09:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2826C20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2826C32:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x2826C41u; SPILL(); f_2829340(c); RELOAD();
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2826C50:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2826C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826C60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2826D18;
    goto L_2826C82;
L_2826C82:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax*8));
    esi = (uint32_t)(sub32(esi, eax, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2826C9Fu; SPILL(); f_2829400(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2826CCD;
    goto L_2826CA9;
L_2826CA9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x2826CB8u; SPILL(); f_2829340(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_2826CCD:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2826CD7u; SPILL(); f_2829400(c); RELOAD();
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2826CE2;
    goto L_2826CDB;
L_2826CDB:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
L_2826CE2:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(((uint16_t)esi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2826CF2u; SPILL(); f_2829400(c); RELOAD();
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2826CF8;
    goto L_2826CF6;
L_2826CF6:
    esi = (uint32_t)(logic32(0, &f));
L_2826CF8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2826D16u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2826D18:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_2826D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826D20:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_2826D50;
    goto L_2826D2A;
L_2826D2A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi*8));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    goto L_2826D40;
L_2826D40:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    esp -= 4; M32(esp) = 0x2826D49u; SPILL(); f_2829610(c); RELOAD();
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1Cu, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_2826D40;
    goto L_2826D4F;
L_2826D4F:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2826D50:
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), esi, &f);
    if ((f.sf != f.of)) goto L_2826D7D;
    goto L_2826D5A;
L_2826D5A:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2826D72;
    goto L_2826D60;
L_2826D60:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2826D70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(esi));
L_2826D72:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2826D7D:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2826D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826D90:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2826DC0;
    goto L_2826D9C;
L_2826D9C:
    esp = (uint32_t)((uint32_t)(esp));
L_2826DA0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2826DBA;
    goto L_2826DAA;
L_2826DAA:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2826DB1u; SPILL(); f_2828EB0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2826DB7u; SPILL(); f_280AA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2826DBA:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x20u)), &f);
    if ((f.sf != f.of)) goto L_2826DA0;
    goto L_2826DC0;
L_2826DC0:
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2826DE2;
    goto L_2826DCC;
L_2826DCC:
    esp = (uint32_t)((uint32_t)(esp));
L_2826DD0:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    esp -= 4; M32(esp) = 0x2826DD9u; SPILL(); f_2829550(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1Cu, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_2826DD0;
    goto L_2826DE2;
L_2826DE2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2826DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(ecx);
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_2826EF6;
    goto L_2826E16;
L_2826E16:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax*8));
    esi = (uint32_t)(sub32(esi, eax, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x2826E30u; SPILL(); f_2829450(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    ebx = (uint32_t)(TL16((uint32_t)(edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if (f.zf) goto L_2826EF5;
    goto L_2826E52;
L_2826E52:
    eax = (uint32_t)(edx);
L_2826E54:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub16(((uint16_t)ebx), (uint16_t)0xAu, &f);
    if (!f.zf) goto L_2826E75;
    goto L_2826E5D;
L_2826E5D:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x2826E66u; SPILL(); f_2829450(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    goto L_2826EDA;
L_2826E75:
    (void)sub16(((uint16_t)ebx), (uint16_t)0x26u, &f);
    if (f.zf) goto L_2826EDA;
    goto L_2826E7B;
L_2826E7B:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF0000u) | (uint16_t)((int16_t)(int8_t)eax);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(((uint16_t)eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)((uint16_t)(int8_t)((uint8_t)ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2826EA1u; SPILL(); f_2826C60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(eax));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_2826EDA;
    goto L_2826EBF;
L_2826EBF:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2826ECDu; SPILL(); f_282CB50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x2826ED5u; SPILL(); f_282B280(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_2826EDA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if (!f.zf) goto L_2826E54;
    goto L_2826EF5;
L_2826EF5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2826EF6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2826F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826F00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2826F33;
    goto L_2826F10;
L_2826F10:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2826F2C;
    goto L_2826F16;
L_2826F16:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2826F26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2826F2C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2826F33:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2826F5F;
    goto L_2826F3E;
L_2826F3E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2826F58;
    goto L_2826F42;
L_2826F42:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2826F52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2826F58:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2826F5F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2826F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2826F70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2826F8F;
    goto L_2826F84;
L_2826F84:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2826F8Fu; SPILL(); f_2826890(c); RELOAD();
L_2826F8F:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2826FCB;
    goto L_2826FA4;
L_2826FA4:
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2826FC8u; SPILL(); f_281F020(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2826FCB:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(edi*8));
    eax = (uint32_t)(sub32(eax, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2826FE2;
    goto L_2826FDD;
L_2826FDD:
    esp -= 4; M32(esp) = 0x2826FE2u; SPILL(); f_28295D0(c); RELOAD();
L_2826FE2:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2827060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2827060:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x282708Au; SPILL(); f_28269D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x282709Au; SPILL(); f_2826F70(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x64u, &f);
    if ((f.sf == f.of)) goto L_28270DC;
    goto L_28270A0;
L_28270A0:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edi, &f);
    if ((f.sf != f.of)) goto L_28270DC;
    goto L_28270A5;
L_28270A5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x64u));
    { uint32_t v_ = 0x190u; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_28270CA;
    goto L_28270B8;
L_28270B8:
    edx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28270C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_28270D9;
L_28270CA:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28270D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_28270D9:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_28270DC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = 0x2843584u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x28270EEu; SPILL(); f_282D73D(c); RELOAD();
    { uint32_t v_ = 0x2843584u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28270FAu; SPILL(); f_282D73D(c); RELOAD();
    { uint32_t v_ = 0x2843584u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2827106u; SPILL(); f_282D73D(c); RELOAD();
    { uint32_t v_ = 0x2843584u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2827112u; SPILL(); f_282D73D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2827130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2827130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_282717E;
    goto L_2827142;
L_2827142:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2827164u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2827170;
    goto L_2827168;
L_2827168:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x20u)), &f);
    if ((f.sf != f.of)) goto L_2827142;
    goto L_282716E;
L_282716E:
    goto L_282717E;
L_2827170:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_282720B;
    goto L_282717E;
L_282717E:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2827199;
    goto L_282718B;
L_282718B:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    esp -= 4; M32(esp) = 0x2827199u; SPILL(); f_2826940(c); RELOAD();
L_2827199:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x20u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_28271C1;
    goto L_28271AC;
L_28271AC:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28271BEu; SPILL(); f_281F020(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_28271C1:
    { uint32_t v_ = 0x44u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28271C8u; SPILL(); f_280AA10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28271D8;
    goto L_28271CF;
L_28271CF:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x28271D6u; SPILL(); f_2828DF0(c); RELOAD();
    goto L_28271DA;
L_28271D8:
    eax = (uint32_t)(logic32(0, &f));
L_28271DA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(ecx + edi*4), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2827201u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2827214;
    goto L_2827205;
L_2827205:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + edi*4)));
L_282720B:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_2827214:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_282722E;
    goto L_282721E;
L_282721E:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2827225u; SPILL(); f_2828EB0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282722Bu; SPILL(); f_280AA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_282722E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2827253;
    goto L_2827238;
L_2827238:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2827250u; SPILL(); f_281F020(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2827253:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x20u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_2827260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2827260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax*8));
    esi = (uint32_t)(sub32(esi, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x282728Au; SPILL(); f_28293F0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2827297;
    goto L_282728E;
L_282728E:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x2827297u; SPILL(); f_2829550(c); RELOAD();
L_2827297:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x2848AC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x28272A9u; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2827359;
    goto L_28272B4;
L_28272B4:
    { uint32_t v_ = 0x2848AB8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28272BFu; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2827359;
    goto L_28272CA;
L_28272CA:
    ebx = (uint32_t)((uint32_t)(edi + 0x28u));
    { uint32_t v_ = 0x2846E64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28272D8u; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282734B;
    goto L_28272DF;
L_28272DF:
    { uint32_t v_ = 0x2846E44u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28272EAu; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282734B;
    goto L_28272F1;
L_28272F1:
    { uint32_t v_ = 0x2846E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28272FCu; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282734B;
    goto L_2827303;
L_2827303:
    { uint32_t v_ = 0x2848A50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282730Eu; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282734B;
    goto L_2827315;
L_2827315:
    { uint32_t v_ = 0x2846E30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2827320u; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282734B;
    goto L_2827327;
L_2827327:
    { uint32_t v_ = 0x2846E38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2827332u; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282734B;
    goto L_2827339;
L_2827339:
    { uint32_t v_ = 0x2848AB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2827344u; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2827359;
    goto L_282734B;
L_282734B:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2827352u; SPILL(); f_2826840(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
L_2827359:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2827378u; SPILL(); f_2827130(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    if (f.zf) goto L_28273AD;
    goto L_2827383;
L_2827383:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_28273A3;
    goto L_2827387;
L_2827387:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x2827398u; SPILL(); f_2829620(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
L_28273A3:
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_28274CA;
    goto L_28273AD;
L_28273AD:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x2854B44u)), esi, &f);
    if (f.zf) goto L_28273E9;
    goto L_28273B7;
L_28273B7:
    eax = (uint32_t)((uint32_t)0x2854B44u);
    esp = (uint32_t)((uint32_t)(esp));
L_28273C0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28273CCu; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28274C7;
    goto L_28273D7;
L_28273D7:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(TL32((uint32_t)(esi*4 + 0x2854B44u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(esi*4 + 0x2854B44u));
    if (!f.zf) goto L_28273C0;
    goto L_28273E9;
L_28273E9:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x28273F0u; SPILL(); f_2826840(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_282740B;
    goto L_28273F6;
L_28273F6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2827400u; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282752A;
    goto L_282740B;
L_282740B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2827427u; SPILL(); f_2827130(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_28274A6;
    goto L_282742D;
L_282742D:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_28274D2;
    goto L_2827435;
L_2827435:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)0xFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_282744A;
    goto L_2827446;
L_2827446:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_282746E;
    goto L_282744A;
L_282744A:
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2827456;
    goto L_2827452;
L_2827452:
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(eax);
L_2827456:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_282746E;
    goto L_282745A;
L_282745A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    edx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282746Eu; SPILL(); f_2829620(c); RELOAD();
L_282746E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    esp -= 4; M32(esp) = 0x2827481u; SPILL(); f_2829620(c); RELOAD();
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if ((f.sf == f.of)) goto L_282749B;
    goto L_2827489;
L_2827489:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282749Bu; SPILL(); f_2829620(c); RELOAD();
L_282749B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
L_28274A6:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_28274D2;
    goto L_28274AA;
L_28274AA:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28274BCu; SPILL(); f_2829620(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
L_28274C7:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_28274CA:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2827387;
    goto L_28274D2;
L_28274D2:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x2854B4Cu)), esi, &f);
    if (f.zf) goto L_2827506;
    goto L_28274DC;
L_28274DC:
    eax = (uint32_t)((uint32_t)0x2854B4Cu);
L_28274E1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28274EDu; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282751E;
    goto L_28274F4;
L_28274F4:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(TL32((uint32_t)(esi*8 + 0x2854B4Cu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(esi*8 + 0x2854B4Cu));
    if (!f.zf) goto L_28274E1;
    goto L_2827506;
L_2827506:
    ecx = (uint32_t)(TL32((uint32_t)(esi*8 + 0x2854B50u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
L_2827510:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2827547;
    goto L_2827516;
L_2827516:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_28273A3;
L_282751E:
    eax = (uint32_t)(TL32((uint32_t)(esi*8 + 0x2854B50u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    goto L_2827510;
L_282752A:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282753Cu; SPILL(); f_2829620(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
L_2827547:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
}


#include "funcs_vphysics.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1F2CE6C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2CE6C:
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)ecx), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), ecx, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(eax))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(ecx))), &f));
    SPILL(); rt_int3(c, 0x1F2CE82u);
    { SPILL(); rt_call(c, 0x1F2CE83u); return; }
}

void f_1F2CE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2CE90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x27Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFDA8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1F0u)));
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1F2D381;
    goto L_1F2CECF;
L_1F2CECF:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x174u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(eax + 0x170u)), &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f);
    if (f.zf) goto L_1F2D381;
    goto L_1F2CEE7;
L_1F2CEE7:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1F2CEF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(edi);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2CF12u; SPILL(); f_1F7DF90(c); RELOAD();
    esi = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1F2CF2Bu; SPILL(); f_1F7DE40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1F2CF48;
    goto L_1F2CF3A;
L_1F2CF3A:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edx);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
L_1F2CF48:
    edx = (uint32_t)(add32(edx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1F2CF8E;
    goto L_1F2CF5A;
L_1F2CF5A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDCCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xA0u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1F2CF73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1F2CF8E;
    goto L_1F2CF77;
L_1F2CF77:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    edx = (uint32_t)(edi);
L_1F2CF83:
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1F2CF83;
    goto L_1F2CF8E;
L_1F2CF8E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2CF94u; SPILL(); f_1F7DFB0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x170u)));
    M32((uint32_t)(ebp + 0xFFFFFD88u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x174u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x2u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD84u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1F2D36B;
    goto L_1F2CFD5;
L_1F2CFD5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(eax);
    if (f.zf) goto L_1F2D0E7;
    goto L_1F2CFF0;
L_1F2CFF0:
    c->xmm[0].u[0] = M32((uint32_t)(0x2050668u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    esi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFDACu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDB0u)) = (uint32_t)((uint32_t)0xFFFF0000u);
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(esi);
    (void)sub32(ecx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1F2D1AD;
    goto L_1F2D047;
L_1F2D047:
    goto L_1F2D050;
L_1F2D050:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + esi*4)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1F2D0D5;
    goto L_1F2D05D;
L_1F2D05D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1F2D06Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFDB0u)), &f);
    if (!f.zf) goto L_1F2D0D5;
    goto L_1F2D07C;
L_1F2D07C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDBCu)), &f);
    if (!f.zf) goto L_1F2D0D5;
    goto L_1F2D087;
L_1F2D087:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ebp + 0xFFFFFDC4u));
    ST(0) = fabs(ST(0));
    fpush(c, (double)MF32((uint32_t)(0x2050B40u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1F2D0D3;
    goto L_1F2D09E;
L_1F2D09E:
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ebp + 0xFFFFFDB4u));
    ST(0) = fabs(ST(0));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1F2D0D5;
    goto L_1F2D0B1;
L_1F2D0B1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFDB8u)), &f);
    if (!f.zf) goto L_1F2D0D5;
    goto L_1F2D0BC;
L_1F2D0BC:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDACu)), &f);
    if (!f.zf) goto L_1F2D0D5;
    goto L_1F2D0C7;
L_1F2D0C7:
    edi = (uint32_t)(TL32((uint32_t)(ebx + esi*4)));
    TS32((uint32_t)(ebx + esi*4), (uint32_t)((uint32_t)0x0u));
    goto L_1F2D0D5;
L_1F2D0D3:
    ST(0) = ST(0); fpop(c);
L_1F2D0D5:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFDF8u)), &f);
    if ((f.sf != f.of)) goto L_1F2D050;
    goto L_1F2D0E2;
L_1F2D0E2:
    goto L_1F2D18E;
L_1F2D0E7:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)((uint32_t)0x2050C54u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1F2D111;
    goto L_1F2D0F7;
L_1F2D0F7:
    eax = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_1F2D100:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1F2D100;
    goto L_1F2D107;
L_1F2D107:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_1F2D111;
    goto L_1F2D10B;
L_1F2D10B:
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(edx);
L_1F2D111:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)((uint32_t)0x2050C54u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1F2D134;
    goto L_1F2D122;
L_1F2D122:
    eax = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
L_1F2D127:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1F2D127;
    goto L_1F2D12E;
L_1F2D12E:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_1F2D134;
    goto L_1F2D132;
L_1F2D132:
    ebx = (uint32_t)(edx);
L_1F2D134:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)((uint32_t)0x2050C54u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1F2D15D;
    goto L_1F2D148;
L_1F2D148:
    eax = (uint32_t)(edx);
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1F2D150:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1F2D150;
    goto L_1F2D157;
L_1F2D157:
    eax = (uint32_t)(sub32(eax, edi, &f));
    if (f.zf) goto L_1F2D15D;
    goto L_1F2D15B;
L_1F2D15B:
    esi = (uint32_t)(edx);
L_1F2D15D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x2050F64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2D177u; SPILL(); f_2035246(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2D183u; SPILL(); f_1F50F20(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)(eax);
L_1F2D18E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1F2D1A0;
    goto L_1F2D192;
L_1F2D192:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edi));
    goto L_1F2D33F;
L_1F2D1A0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    edx = (uint32_t)((uint32_t)0x8u);
    goto L_1F2D1B3;
L_1F2D1AD:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
L_1F2D1B3:
    c->xmm[0].u[0] = M32((uint32_t)(0x2050668u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFD9Cu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD84u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD8Cu));
    M32((uint32_t)(ebp + 0xFFFFFD94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD90u)) = (uint32_t)((uint32_t)0xFFFF0000u);
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1F2D20Cu; SPILL(); f_1F30E70(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1F2D22E;
    goto L_1F2D216;
L_1F2D216:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1F2D226u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F2D33F;
    goto L_1F2D22E;
L_1F2D22E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDCCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD8Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1F2D245u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1F2D31B;
    goto L_1F2D255;
L_1F2D255:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1F2D263;
    goto L_1F2D259;
L_1F2D259:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1F2D263u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1F2D263:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(esi));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDF0u)), edi, &f);
    if ((!f.cf && !f.zf)) goto L_1F2D302;
    goto L_1F2D27E;
L_1F2D27E:
    edi = (uint32_t)(sub32(edi, ebx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(edi + edi + 0x2u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1F2D28F;
    goto L_1F2D28B;
L_1F2D28B:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1F2D29A;
L_1F2D28F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
L_1F2D29A:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1F2D302;
    goto L_1F2D29E;
L_1F2D29E:
    ebx = (uint32_t)((uint32_t)(ecx*4));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2D2ABu; SPILL(); f_1F7DE40(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDECu)), &f);
    if (f.zf) goto L_1F2D2D8;
    goto L_1F2D2BE;
L_1F2D2BE:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
L_1F2D2C2:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + eax), (uint32_t)(edx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDECu)), &f);
    if (!f.zf) goto L_1F2D2C2;
    goto L_1F2D2D2;
L_1F2D2D2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
L_1F2D2D8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F2D2E5;
    goto L_1F2D2DC;
L_1F2D2DC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2D2E2u; SPILL(); f_1F7DE60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1F2D2E5:
    ebx = (uint32_t)(add32(ebx, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + edi*4));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(eax);
L_1F2D302:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFDF8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(eax);
    goto L_1F2D33F;
L_1F2D31B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1F2D332;
    goto L_1F2D31F;
L_1F2D31F:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x90u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1F2D332u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1F2D332:
    { uint32_t v_ = 0x2050F44u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2D33Cu; SPILL(); f_1F51030(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1F2D33F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x170u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x174u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_1F2CFD5;
    goto L_1F2D36B;
L_1F2D36B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F2D381;
    goto L_1F2D378;
L_1F2D378:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2D37Eu; SPILL(); f_1F7DE60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1F2D381:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1F2D38Bu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1F2D3A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2D3A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1B0u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1F2D9B2;
    goto L_1F2D3BD;
L_1F2D3BD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE70u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2D3CFu; SPILL(); f_1F0FA30(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F2D3E8u; SPILL(); f_1F10460(c); RELOAD();
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1F2D9A7;
    goto L_1F2D3F0;
L_1F2D3F0:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x2u);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x2050790u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x44u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x5u);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x64u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x20u);
    esp -= 4; M32(esp) = 0x1F2D4DAu; SPILL(); f_1F36D20(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1F2D4EB;
    goto L_1F2D4E1;
L_1F2D4E1:
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    goto L_1F2D7D5;
L_1F2D4EB:
    c->xmm[0].u[0] = M32((uint32_t)(0x2050B40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFF74u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1F2D525;
    goto L_1F2D4FC;
L_1F2D4FC:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF74u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x2050AF8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2D512u; SPILL(); f_1F51030(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(0x20508D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[0].u[0];
L_1F2D525:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_1F2D538;
    goto L_1F2D530;
L_1F2D530:
    (void)sub32(ecx, (uint32_t)0x400u, &f);
    if ((f.cf || f.zf)) goto L_1F2D551;
    goto L_1F2D538;
L_1F2D538:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2050AA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2D543u; SPILL(); f_1F51030(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x8u);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(ecx);
L_1F2D551:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x1u, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF80u)));
    if (!f.zf) goto L_1F2D597;
    goto L_1F2D55A;
L_1F2D55A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1F2D604;
    goto L_1F2D565;
L_1F2D565:
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & edx), &f);
    if (!f.zf) goto L_1F2D604;
    goto L_1F2D570;
L_1F2D570:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_1F2D604;
    goto L_1F2D579;
L_1F2D579:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1F2D604;
    goto L_1F2D584;
L_1F2D584:
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & edx), &f);
    if (!f.zf) goto L_1F2D604;
    goto L_1F2D58B;
L_1F2D58B:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_1F2D604;
    goto L_1F2D590;
L_1F2D590:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF80u)));
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_1F2D604;
    goto L_1F2D597;
L_1F2D597:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFF74u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_1F2D604;
    goto L_1F2D5A3;
L_1F2D5A3:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_1F2D604;
    goto L_1F2D5A8;
L_1F2D5A8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF7Cu)), (uint32_t)0x3u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2D604;
    goto L_1F2D5B1;
L_1F2D5B1:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF90u)), ebx, &f);
    if (f.zf) goto L_1F2D5BA;
    goto L_1F2D5B6;
L_1F2D5B6:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_1F2D604;
    goto L_1F2D5BA;
L_1F2D5BA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_1F2D5C7;
    goto L_1F2D5C2;
L_1F2D5C2:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1F2D604;
    goto L_1F2D5C7;
L_1F2D5C7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1F2D5D3;
    goto L_1F2D5CF;
L_1F2D5CF:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_1F2D5E7;
    goto L_1F2D5D3;
L_1F2D5D3:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_1F2D604;
    goto L_1F2D5D7;
L_1F2D5D7:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_1F2D5E7;
    goto L_1F2D5DB;
L_1F2D5DB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1F2D5E7;
    goto L_1F2D5E3;
L_1F2D5E3:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_1F2D604;
    goto L_1F2D5E7;
L_1F2D5E7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x5u, &f);
    if (f.cf) goto L_1F2D604;
    goto L_1F2D5ED;
L_1F2D5ED:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), ebx, &f);
    if (f.zf) goto L_1F2D744;
    goto L_1F2D5F6;
L_1F2D5F6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), ebx, &f);
    if ((!f.cf && !f.zf)) goto L_1F2D604;
    goto L_1F2D5FB;
L_1F2D5FB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), ebx, &f);
    if ((f.cf || f.zf)) goto L_1F2D744;
    goto L_1F2D604;
L_1F2D604:
    { uint32_t v_ = 0x2050A50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2D60Eu; SPILL(); f_1F51030(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE74u));
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x2050790u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    M32((uint32_t)(ebp + 0xFFFFFE80u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE84u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE8Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE9Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFEA8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEB0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEB4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEB8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEBCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEC0u)) = (uint32_t)((uint32_t)0x44u);
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)((uint32_t)0x5u);
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = (uint32_t)((uint32_t)0x64u);
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF08u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)((uint32_t)0x20u);
    esp -= 4; M32(esp) = 0x1F2D744u; SPILL(); f_1F1DA40(c); RELOAD();
L_1F2D744:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1F2D774;
    goto L_1F2D74B;
L_1F2D74B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1F2D755u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1F2D76Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1F2D7D2;
    goto L_1F2D774;
L_1F2D774:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(eax + 0x20u)), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.cf || f.zf)) goto L_1F2D7BE;
    goto L_1F2D78A;
L_1F2D78A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1F2D790:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1F2D7B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1F2D790;
    goto L_1F2D7BE;
L_1F2D7BE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1F2D7CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_1F2D7D2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1F2D7D5:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), ebx, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0x1F0u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1F2D7F6u; SPILL(); f_1F2CE90(c); RELOAD();
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1F2D967;
    goto L_1F2D7FE;
L_1F2D7FE:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), ebx, &f);
    if (!f.zf) goto L_1F2D81A;
    goto L_1F2D803;
L_1F2D803:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1F2D81A;
    goto L_1F2D80A;
L_1F2D80A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1F2D81Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1F2D81A:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = c->xmm[0].u[0];
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1F2D8C8;
    goto L_1F2D88C;
L_1F2D88C:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF18u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[0].u[0];
L_1F2D8C8:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), ebx, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1F2D8DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xDCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1F2D8F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x24u));
    esp -= 4; M32(esp) = 0x1F2D909u; SPILL(); f_1F31AE0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x38u));
    esp -= 4; M32(esp) = 0x1F2D91Cu; SPILL(); f_1F31AE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xE4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1F2D92Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1F2D942u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF18u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2D95Cu; SPILL(); f_1F273F0(c); RELOAD();
L_1F2D95C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_1F2D967:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), ebx, &f);
    if (!f.zf) goto L_1F2D95C;
    goto L_1F2D96C;
L_1F2D96C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1F2D98C;
    goto L_1F2D973;
L_1F2D973:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1F2D98Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1F2D98C:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2050F70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2D999u; SPILL(); f_1F51030(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_1F2D9A7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_1F2D9B2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_1F2D9C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2D9C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x30u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)((uint32_t)(ebx + 0xCu));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F2DC4A;
    goto L_1F2DA07;
L_1F2DA07:
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x2Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4] = c->xmm[1];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4] = c->xmm[2];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4] = c->xmm[1];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFDCu));
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFCCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD8u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[7] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0x14u)) = c->xmm[7].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    c->xmm[4] = c->xmm[2];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC8u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[7] = c->xmm[5];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[6] = c->xmm[1];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC8u));
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[7].u[0];
    c->xmm[6] = c->xmm[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[6].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6] = c->xmm[2];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFCCu));
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    c->xmm[6] = c->xmm[3];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD4u));
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[7].u[0];
    c->xmm[6] = c->xmm[1];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[6].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6] = c->xmm[5];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFCCu));
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD4u));
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0x14u)) = c->xmm[1].u[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1] = c->xmm[5];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFCCu));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1] = c->xmm[5];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD4u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
L_1F2DC4A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2DC5Bu; SPILL(); f_1F0FA30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2DC72u; SPILL(); f_1F0FAC0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1F2DCBC;
    goto L_1F2DC7F;
L_1F2DC7F:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1F2DC92;
    goto L_1F2DC85;
L_1F2DC85:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2DC92;
    goto L_1F2DC89;
L_1F2DC89:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), eax, &f);
    if (f.zf) goto L_1F2DD3D;
    goto L_1F2DC92;
L_1F2DC92:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1F2DCB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F2DD3D;
    goto L_1F2DCB9;
L_1F2DCB9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1F2DCBC:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F2DCE3;
    goto L_1F2DCC2;
L_1F2DCC2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F2DCDEu; SPILL(); f_1F2D3A0(c); RELOAD();
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    goto L_1F2DCFD;
L_1F2DCE3:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F2DCFD;
    goto L_1F2DCE7;
L_1F2DCE7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F2DCFDu; SPILL(); f_1F2D9C0(c); RELOAD();
L_1F2DCFD:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F2DD3D;
    goto L_1F2DD03;
L_1F2DD03:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x48u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1F2DD3D;
    goto L_1F2DD14;
L_1F2DD14:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2DD2Du; SPILL(); f_1F2D9C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x48u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x2u, &f));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_1F2DD14;
    goto L_1F2DD3D;
L_1F2DD3D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1F2DD50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2DD50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F2DE84;
    goto L_1F2DD64;
L_1F2DD64:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1F2DD78u; SPILL(); f_1F10B90(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F2DD87u; SPILL(); f_1F26C70(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F2DD90u; SPILL(); f_1F272B0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F2DD99u; SPILL(); f_1F26550(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F2DDA2u; SPILL(); f_1F26F60(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F2DDABu; SPILL(); f_1F26740(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F2DDB4u; SPILL(); f_1F269E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(eax + 0xA0u)), &f));
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f);
    if (f.zf) goto L_1F2DE26;
    goto L_1F2DDCB;
L_1F2DDCB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(eax + 0xA0u)), &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1F2DE82;
    goto L_1F2DDF2;
L_1F2DDF2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xA0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F2DE11u; SPILL(); f_1F2D9C0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_1F2DDF2;
    goto L_1F2DE1D;
L_1F2DE1D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1F2DE26:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(eax + 0x90u)), &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1F2DE82;
    goto L_1F2DE40;
L_1F2DE40:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x90u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F2DE65u; SPILL(); f_1F2D3A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(eax + 0x90u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_1F2DE40;
    goto L_1F2DE82;
L_1F2DE82:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1F2DE84:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1F2DE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2DE90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x84u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x24u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x28u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x2Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[1].u[0];
    ecx = (uint32_t)((uint32_t)0x40u);
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1F2DFD1:
    esi = (uint32_t)(M32((uint32_t)(ebp + edx + 0xFFFFFFBCu)));
    (void)sub32(esi, M32((uint32_t)(ebp + edx + 0xFFFFFF7Cu)), &f);
    if (!f.zf) goto L_1F2DFEB;
    goto L_1F2DFDE;
L_1F2DFDE:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1F2DFD1;
    goto L_1F2DFE9;
L_1F2DFE9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_1F2DFEB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1F2DFF6u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1F2E000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2E000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)0x24u);
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_1F2E0D0:
    esi = (uint32_t)(M32((uint32_t)(ebp + edx + 0xFFFFFFD8u)));
    (void)sub32(esi, M32((uint32_t)(ebp + edx + 0xFFFFFFB4u)), &f);
    if (!f.zf) goto L_1F2E0E7;
    goto L_1F2E0DA;
L_1F2E0DA:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1F2E0D0;
    goto L_1F2E0E5;
L_1F2E0E5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_1F2E0E7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1F2E0F2u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1F2E100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2E100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x63u, &f);
    if ((!f.cf && !f.zf)) goto L_1F2E3D2;
    goto L_1F2E111;
L_1F2E111:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1F2E3D4u)); goto L_dispatch; }
L_1F2E118:
    eax = (uint32_t)((uint32_t)0x2051A40u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E11F:
    eax = (uint32_t)((uint32_t)0x2051A30u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E126:
    eax = (uint32_t)((uint32_t)0x2051A0Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E12D:
    eax = (uint32_t)((uint32_t)0x20519E8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E134:
    eax = (uint32_t)((uint32_t)0x20519D4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E13B:
    eax = (uint32_t)((uint32_t)0x20519BCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E142:
    eax = (uint32_t)((uint32_t)0x20519A4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E149:
    eax = (uint32_t)((uint32_t)0x205198Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E150:
    eax = (uint32_t)((uint32_t)0x2051978u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E157:
    eax = (uint32_t)((uint32_t)0x2051960u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E15E:
    eax = (uint32_t)((uint32_t)0x2051948u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E165:
    eax = (uint32_t)((uint32_t)0x2051930u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E16C:
    eax = (uint32_t)((uint32_t)0x2051914u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E173:
    eax = (uint32_t)((uint32_t)0x20518F4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E17A:
    eax = (uint32_t)((uint32_t)0x20518D4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E181:
    eax = (uint32_t)((uint32_t)0x20518C8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E188:
    eax = (uint32_t)((uint32_t)0x20518BCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E18F:
    eax = (uint32_t)((uint32_t)0x20518B0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E196:
    eax = (uint32_t)((uint32_t)0x20518A4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E19D:
    eax = (uint32_t)((uint32_t)0x2051898u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E1A4:
    eax = (uint32_t)((uint32_t)0x205188Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E1AB:
    eax = (uint32_t)((uint32_t)0x2051880u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E1B2:
    eax = (uint32_t)((uint32_t)0x2051860u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E1B9:
    eax = (uint32_t)((uint32_t)0x2051854u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E1C0:
    eax = (uint32_t)((uint32_t)0x2051848u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E1C7:
    eax = (uint32_t)((uint32_t)0x205183Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E1CE:
    eax = (uint32_t)((uint32_t)0x2051830u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E1D5:
    eax = (uint32_t)((uint32_t)0x2051810u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E1DC:
    eax = (uint32_t)((uint32_t)0x20517F0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E1E3:
    eax = (uint32_t)((uint32_t)0x20517D4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E1EA:
    eax = (uint32_t)((uint32_t)0x20517C8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E1F1:
    eax = (uint32_t)((uint32_t)0x20517BCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E1F8:
    eax = (uint32_t)((uint32_t)0x20517B0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E1FF:
    eax = (uint32_t)((uint32_t)0x2051794u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E206:
    eax = (uint32_t)((uint32_t)0x2051778u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E20D:
    eax = (uint32_t)((uint32_t)0x205175Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E214:
    eax = (uint32_t)((uint32_t)0x2051740u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E21B:
    eax = (uint32_t)((uint32_t)0x2051728u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E222:
    eax = (uint32_t)((uint32_t)0x2051708u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E229:
    eax = (uint32_t)((uint32_t)0x20516E8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E230:
    eax = (uint32_t)((uint32_t)0x20516CCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E237:
    eax = (uint32_t)((uint32_t)0x20516A8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E23E:
    eax = (uint32_t)((uint32_t)0x2051688u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E245:
    eax = (uint32_t)((uint32_t)0x2051668u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E24C:
    eax = (uint32_t)((uint32_t)0x2051648u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E253:
    eax = (uint32_t)((uint32_t)0x2051628u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E25A:
    eax = (uint32_t)((uint32_t)0x205161Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E261:
    eax = (uint32_t)((uint32_t)0x20515FCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E268:
    eax = (uint32_t)((uint32_t)0x20515DCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E26F:
    eax = (uint32_t)((uint32_t)0x20515C0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E276:
    eax = (uint32_t)((uint32_t)0x20515A4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E27D:
    eax = (uint32_t)((uint32_t)0x2051580u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E284:
    eax = (uint32_t)((uint32_t)0x2051564u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E28B:
    eax = (uint32_t)((uint32_t)0x2051548u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E292:
    eax = (uint32_t)((uint32_t)0x205152Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E299:
    eax = (uint32_t)((uint32_t)0x2051508u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E2A0:
    eax = (uint32_t)((uint32_t)0x20514ECu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E2A7:
    eax = (uint32_t)((uint32_t)0x20514D0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E2AE:
    eax = (uint32_t)((uint32_t)0x20514B0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E2B5:
    eax = (uint32_t)((uint32_t)0x205148Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E2BC:
    eax = (uint32_t)((uint32_t)0x2051468u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E2C3:
    eax = (uint32_t)((uint32_t)0x2051448u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E2CA:
    eax = (uint32_t)((uint32_t)0x205142Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E2D1:
    eax = (uint32_t)((uint32_t)0x2051414u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E2D8:
    eax = (uint32_t)((uint32_t)0x20513F4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E2DF:
    eax = (uint32_t)((uint32_t)0x20513D0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E2E6:
    eax = (uint32_t)((uint32_t)0x20513B0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E2ED:
    eax = (uint32_t)((uint32_t)0x2051394u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E2F4:
    eax = (uint32_t)((uint32_t)0x2051380u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E2FB:
    eax = (uint32_t)((uint32_t)0x2051368u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E302:
    eax = (uint32_t)((uint32_t)0x205134Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E309:
    eax = (uint32_t)((uint32_t)0x2051338u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E310:
    eax = (uint32_t)((uint32_t)0x2051318u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E317:
    eax = (uint32_t)((uint32_t)0x2051308u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E31E:
    eax = (uint32_t)((uint32_t)0x20512E8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E325:
    eax = (uint32_t)((uint32_t)0x20512D4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E32C:
    eax = (uint32_t)((uint32_t)0x20512B4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E333:
    eax = (uint32_t)((uint32_t)0x205129Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E33A:
    eax = (uint32_t)((uint32_t)0x205127Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E341:
    eax = (uint32_t)((uint32_t)0x2051250u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E348:
    eax = (uint32_t)((uint32_t)0x2051228u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E34F:
    eax = (uint32_t)((uint32_t)0x205120Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E356:
    eax = (uint32_t)((uint32_t)0x20511ECu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E35D:
    eax = (uint32_t)((uint32_t)0x20511D0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E364:
    eax = (uint32_t)((uint32_t)0x20511ACu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E36B:
    eax = (uint32_t)((uint32_t)0x2051188u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E372:
    eax = (uint32_t)((uint32_t)0x205116Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E379:
    eax = (uint32_t)((uint32_t)0x2051144u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E380:
    eax = (uint32_t)((uint32_t)0x2051124u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E387:
    eax = (uint32_t)((uint32_t)0x2051100u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E38E:
    eax = (uint32_t)((uint32_t)0x20510E0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E395:
    eax = (uint32_t)((uint32_t)0x20510C4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E39C:
    eax = (uint32_t)((uint32_t)0x20510A4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E3A3:
    eax = (uint32_t)((uint32_t)0x2051080u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E3AA:
    eax = (uint32_t)((uint32_t)0x2051060u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E3B1:
    eax = (uint32_t)((uint32_t)0x205103Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E3B8:
    eax = (uint32_t)((uint32_t)0x205101Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E3BF:
    eax = (uint32_t)((uint32_t)0x2050FF4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E3C6:
    eax = (uint32_t)((uint32_t)0x2050FD8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E3CD:
    eax = (uint32_t)((uint32_t)0x2050FC0u);
L_1F2E3D2:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F2E100u: goto L_1F2E100; case 0x1F2E111u: goto L_1F2E111; case 0x1F2E118u: goto L_1F2E118; case 0x1F2E11Fu: goto L_1F2E11F; case 0x1F2E126u: goto L_1F2E126; case 0x1F2E12Du: goto L_1F2E12D; case 0x1F2E134u: goto L_1F2E134; case 0x1F2E13Bu: goto L_1F2E13B; case 0x1F2E142u: goto L_1F2E142; case 0x1F2E149u: goto L_1F2E149; case 0x1F2E150u: goto L_1F2E150; case 0x1F2E157u: goto L_1F2E157; case 0x1F2E15Eu: goto L_1F2E15E; case 0x1F2E165u: goto L_1F2E165; case 0x1F2E16Cu: goto L_1F2E16C; case 0x1F2E173u: goto L_1F2E173; case 0x1F2E17Au: goto L_1F2E17A; case 0x1F2E181u: goto L_1F2E181; case 0x1F2E188u: goto L_1F2E188; case 0x1F2E18Fu: goto L_1F2E18F; case 0x1F2E196u: goto L_1F2E196; case 0x1F2E19Du: goto L_1F2E19D; case 0x1F2E1A4u: goto L_1F2E1A4; case 0x1F2E1ABu: goto L_1F2E1AB; case 0x1F2E1B2u: goto L_1F2E1B2; case 0x1F2E1B9u: goto L_1F2E1B9; case 0x1F2E1C0u: goto L_1F2E1C0; case 0x1F2E1C7u: goto L_1F2E1C7; case 0x1F2E1CEu: goto L_1F2E1CE; case 0x1F2E1D5u: goto L_1F2E1D5; case 0x1F2E1DCu: goto L_1F2E1DC; case 0x1F2E1E3u: goto L_1F2E1E3; case 0x1F2E1EAu: goto L_1F2E1EA; case 0x1F2E1F1u: goto L_1F2E1F1; case 0x1F2E1F8u: goto L_1F2E1F8; case 0x1F2E1FFu: goto L_1F2E1FF; case 0x1F2E206u: goto L_1F2E206; case 0x1F2E20Du: goto L_1F2E20D; case 0x1F2E214u: goto L_1F2E214; case 0x1F2E21Bu: goto L_1F2E21B; case 0x1F2E222u: goto L_1F2E222; case 0x1F2E229u: goto L_1F2E229; case 0x1F2E230u: goto L_1F2E230; case 0x1F2E237u: goto L_1F2E237; case 0x1F2E23Eu: goto L_1F2E23E; case 0x1F2E245u: goto L_1F2E245; case 0x1F2E24Cu: goto L_1F2E24C; case 0x1F2E253u: goto L_1F2E253; case 0x1F2E25Au: goto L_1F2E25A; case 0x1F2E261u: goto L_1F2E261; case 0x1F2E268u: goto L_1F2E268; case 0x1F2E26Fu: goto L_1F2E26F; case 0x1F2E276u: goto L_1F2E276; case 0x1F2E27Du: goto L_1F2E27D; case 0x1F2E284u: goto L_1F2E284; case 0x1F2E28Bu: goto L_1F2E28B; case 0x1F2E292u: goto L_1F2E292; case 0x1F2E299u: goto L_1F2E299; case 0x1F2E2A0u: goto L_1F2E2A0; case 0x1F2E2A7u: goto L_1F2E2A7; case 0x1F2E2AEu: goto L_1F2E2AE; case 0x1F2E2B5u: goto L_1F2E2B5; case 0x1F2E2BCu: goto L_1F2E2BC; case 0x1F2E2C3u: goto L_1F2E2C3; case 0x1F2E2CAu: goto L_1F2E2CA; case 0x1F2E2D1u: goto L_1F2E2D1; case 0x1F2E2D8u: goto L_1F2E2D8; case 0x1F2E2DFu: goto L_1F2E2DF; case 0x1F2E2E6u: goto L_1F2E2E6; case 0x1F2E2EDu: goto L_1F2E2ED; case 0x1F2E2F4u: goto L_1F2E2F4; case 0x1F2E2FBu: goto L_1F2E2FB; case 0x1F2E302u: goto L_1F2E302; case 0x1F2E309u: goto L_1F2E309; case 0x1F2E310u: goto L_1F2E310; case 0x1F2E317u: goto L_1F2E317; case 0x1F2E31Eu: goto L_1F2E31E; case 0x1F2E325u: goto L_1F2E325; case 0x1F2E32Cu: goto L_1F2E32C; case 0x1F2E333u: goto L_1F2E333; case 0x1F2E33Au: goto L_1F2E33A; case 0x1F2E341u: goto L_1F2E341; case 0x1F2E348u: goto L_1F2E348; case 0x1F2E34Fu: goto L_1F2E34F; case 0x1F2E356u: goto L_1F2E356; case 0x1F2E35Du: goto L_1F2E35D; case 0x1F2E364u: goto L_1F2E364; case 0x1F2E36Bu: goto L_1F2E36B; case 0x1F2E372u: goto L_1F2E372; case 0x1F2E379u: goto L_1F2E379; case 0x1F2E380u: goto L_1F2E380; case 0x1F2E387u: goto L_1F2E387; case 0x1F2E38Eu: goto L_1F2E38E; case 0x1F2E395u: goto L_1F2E395; case 0x1F2E39Cu: goto L_1F2E39C; case 0x1F2E3A3u: goto L_1F2E3A3; case 0x1F2E3AAu: goto L_1F2E3AA; case 0x1F2E3B1u: goto L_1F2E3B1; case 0x1F2E3B8u: goto L_1F2E3B8; case 0x1F2E3BFu: goto L_1F2E3BF; case 0x1F2E3C6u: goto L_1F2E3C6; case 0x1F2E3CDu: goto L_1F2E3CD; case 0x1F2E3D2u: goto L_1F2E3D2; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F2E570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2E570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1F2F328;
    goto L_1F2E582;
L_1F2E582:
    { uint32_t v_ = 0x2051A40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E58Du; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E5A5;
    goto L_1F2E594;
L_1F2E594:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E5A5:
    { uint32_t v_ = 0x2051A30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E5B0u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E5C8;
    goto L_1F2E5B7;
L_1F2E5B7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E5C8:
    { uint32_t v_ = 0x2051A0Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E5D3u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E5EB;
    goto L_1F2E5DA;
L_1F2E5DA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E5EB:
    { uint32_t v_ = 0x20519E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E5F6u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E60E;
    goto L_1F2E5FD;
L_1F2E5FD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x3u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E60E:
    { uint32_t v_ = 0x20519D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E619u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E631;
    goto L_1F2E620;
L_1F2E620:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x4u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E631:
    { uint32_t v_ = 0x20519BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E63Cu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E654;
    goto L_1F2E643;
L_1F2E643:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E654:
    { uint32_t v_ = 0x20519A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E65Fu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E677;
    goto L_1F2E666;
L_1F2E666:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x6u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E677:
    { uint32_t v_ = 0x205198Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E682u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E69A;
    goto L_1F2E689;
L_1F2E689:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x7u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E69A:
    { uint32_t v_ = 0x2051978u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E6A5u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E6BD;
    goto L_1F2E6AC;
L_1F2E6AC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x8u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E6BD:
    { uint32_t v_ = 0x2051960u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E6C8u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E6E0;
    goto L_1F2E6CF;
L_1F2E6CF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E6E0:
    { uint32_t v_ = 0x2051948u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E6EBu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E703;
    goto L_1F2E6F2;
L_1F2E6F2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xAu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E703:
    { uint32_t v_ = 0x2051930u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E70Eu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E726;
    goto L_1F2E715;
L_1F2E715:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0xBu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E726:
    { uint32_t v_ = 0x2051914u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E731u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E749;
    goto L_1F2E738;
L_1F2E738:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E749:
    { uint32_t v_ = 0x20518F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E754u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E76C;
    goto L_1F2E75B;
L_1F2E75B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xDu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E76C:
    { uint32_t v_ = 0x20518D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E777u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E78F;
    goto L_1F2E77E;
L_1F2E77E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0xEu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E78F:
    { uint32_t v_ = 0x20518C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E79Au; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E7B2;
    goto L_1F2E7A1;
L_1F2E7A1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E7B2:
    { uint32_t v_ = 0x20518BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E7BDu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E7D5;
    goto L_1F2E7C4;
L_1F2E7C4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x10u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E7D5:
    { uint32_t v_ = 0x20518B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E7E0u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E7F8;
    goto L_1F2E7E7;
L_1F2E7E7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x11u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E7F8:
    { uint32_t v_ = 0x20518A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E803u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E81B;
    goto L_1F2E80A;
L_1F2E80A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x12u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E81B:
    { uint32_t v_ = 0x2051898u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E826u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E83E;
    goto L_1F2E82D;
L_1F2E82D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x13u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E83E:
    { uint32_t v_ = 0x205188Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E849u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E861;
    goto L_1F2E850;
L_1F2E850:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x14u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E861:
    { uint32_t v_ = 0x2051880u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E86Cu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E884;
    goto L_1F2E873;
L_1F2E873:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x15u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E884:
    { uint32_t v_ = 0x2051860u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E88Fu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E8A7;
    goto L_1F2E896;
L_1F2E896:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x16u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E8A7:
    { uint32_t v_ = 0x2051854u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E8B2u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E8CA;
    goto L_1F2E8B9;
L_1F2E8B9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x17u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E8CA:
    { uint32_t v_ = 0x2051848u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E8D5u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E8ED;
    goto L_1F2E8DC;
L_1F2E8DC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x18u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E8ED:
    { uint32_t v_ = 0x205183Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E8F8u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E910;
    goto L_1F2E8FF;
L_1F2E8FF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x19u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E910:
    { uint32_t v_ = 0x2051830u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E91Bu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E933;
    goto L_1F2E922;
L_1F2E922:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x1Au));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E933:
    { uint32_t v_ = 0x2051810u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E93Eu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E956;
    goto L_1F2E945;
L_1F2E945:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1Bu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E956:
    { uint32_t v_ = 0x20517F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E961u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E979;
    goto L_1F2E968;
L_1F2E968:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1Cu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E979:
    { uint32_t v_ = 0x20517D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E984u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E99C;
    goto L_1F2E98B;
L_1F2E98B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x1Du));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E99C:
    { uint32_t v_ = 0x20517C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E9A7u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E9BF;
    goto L_1F2E9AE;
L_1F2E9AE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1Eu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E9BF:
    { uint32_t v_ = 0x20517BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E9CAu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2E9E2;
    goto L_1F2E9D1;
L_1F2E9D1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1Fu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2E9E2:
    { uint32_t v_ = 0x20517B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2E9EDu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EA05;
    goto L_1F2E9F4;
L_1F2E9F4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x20u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EA05:
    { uint32_t v_ = 0x2051794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EA10u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EA28;
    goto L_1F2EA17;
L_1F2EA17:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x21u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EA28:
    { uint32_t v_ = 0x2051778u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EA33u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EA4B;
    goto L_1F2EA3A;
L_1F2EA3A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x22u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EA4B:
    { uint32_t v_ = 0x205175Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EA56u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EA6E;
    goto L_1F2EA5D;
L_1F2EA5D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x23u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EA6E:
    { uint32_t v_ = 0x2051740u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EA79u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EA91;
    goto L_1F2EA80;
L_1F2EA80:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x24u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EA91:
    { uint32_t v_ = 0x2051728u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EA9Cu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EAB4;
    goto L_1F2EAA3;
L_1F2EAA3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x25u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EAB4:
    { uint32_t v_ = 0x2051708u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EABFu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EAD7;
    goto L_1F2EAC6;
L_1F2EAC6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x26u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EAD7:
    { uint32_t v_ = 0x20516E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EAE2u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EAFA;
    goto L_1F2EAE9;
L_1F2EAE9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x27u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EAFA:
    { uint32_t v_ = 0x20516CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EB05u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EB1D;
    goto L_1F2EB0C;
L_1F2EB0C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x28u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EB1D:
    { uint32_t v_ = 0x20516A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EB28u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EB40;
    goto L_1F2EB2F;
L_1F2EB2F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x29u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EB40:
    { uint32_t v_ = 0x2051688u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EB4Bu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EB63;
    goto L_1F2EB52;
L_1F2EB52:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EB63:
    { uint32_t v_ = 0x2051668u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EB6Eu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EB86;
    goto L_1F2EB75;
L_1F2EB75:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2Bu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EB86:
    { uint32_t v_ = 0x2051648u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EB91u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EBA9;
    goto L_1F2EB98;
L_1F2EB98:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x2Cu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EBA9:
    { uint32_t v_ = 0x2051628u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EBB4u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EBCC;
    goto L_1F2EBBB;
L_1F2EBBB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Du));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EBCC:
    { uint32_t v_ = 0x205161Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EBD7u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EBEF;
    goto L_1F2EBDE;
L_1F2EBDE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2Eu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EBEF:
    { uint32_t v_ = 0x20515FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EBFAu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EC12;
    goto L_1F2EC01;
L_1F2EC01:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x2Fu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EC12:
    { uint32_t v_ = 0x20515DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EC1Du; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EC35;
    goto L_1F2EC24;
L_1F2EC24:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x30u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EC35:
    { uint32_t v_ = 0x20515C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EC40u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EC58;
    goto L_1F2EC47;
L_1F2EC47:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x31u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EC58:
    { uint32_t v_ = 0x20515A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EC63u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EC7B;
    goto L_1F2EC6A;
L_1F2EC6A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x32u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EC7B:
    { uint32_t v_ = 0x2051580u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EC86u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EC9E;
    goto L_1F2EC8D;
L_1F2EC8D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x33u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EC9E:
    { uint32_t v_ = 0x2051564u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2ECA9u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2ECC1;
    goto L_1F2ECB0;
L_1F2ECB0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x34u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2ECC1:
    { uint32_t v_ = 0x2051548u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2ECCCu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2ECE4;
    goto L_1F2ECD3;
L_1F2ECD3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x35u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2ECE4:
    { uint32_t v_ = 0x205152Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2ECEFu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2ED07;
    goto L_1F2ECF6;
L_1F2ECF6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x36u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2ED07:
    { uint32_t v_ = 0x2051508u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2ED12u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2ED2A;
    goto L_1F2ED19;
L_1F2ED19:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x37u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2ED2A:
    { uint32_t v_ = 0x20514ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2ED35u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2ED4D;
    goto L_1F2ED3C;
L_1F2ED3C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x38u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2ED4D:
    { uint32_t v_ = 0x20514D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2ED58u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2ED70;
    goto L_1F2ED5F;
L_1F2ED5F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x39u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2ED70:
    { uint32_t v_ = 0x20514B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2ED7Bu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2ED93;
    goto L_1F2ED82;
L_1F2ED82:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x3Au));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2ED93:
    { uint32_t v_ = 0x205148Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2ED9Eu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EDB6;
    goto L_1F2EDA5;
L_1F2EDA5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x3Bu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EDB6:
    { uint32_t v_ = 0x2051468u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EDC1u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EDD9;
    goto L_1F2EDC8;
L_1F2EDC8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x3Cu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EDD9:
    { uint32_t v_ = 0x2051448u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EDE4u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EDFC;
    goto L_1F2EDEB;
L_1F2EDEB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x3Du));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EDFC:
    { uint32_t v_ = 0x205142Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EE07u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EE1F;
    goto L_1F2EE0E;
L_1F2EE0E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x3Eu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EE1F:
    { uint32_t v_ = 0x2051414u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EE2Au; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EE42;
    goto L_1F2EE31;
L_1F2EE31:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x3Fu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EE42:
    { uint32_t v_ = 0x20513F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EE4Du; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EE65;
    goto L_1F2EE54;
L_1F2EE54:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x40u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EE65:
    { uint32_t v_ = 0x20513D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EE70u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EE88;
    goto L_1F2EE77;
L_1F2EE77:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x41u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EE88:
    { uint32_t v_ = 0x20513B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EE93u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EEAB;
    goto L_1F2EE9A;
L_1F2EE9A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x42u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EEAB:
    { uint32_t v_ = 0x2051394u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EEB6u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EECE;
    goto L_1F2EEBD;
L_1F2EEBD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x43u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EECE:
    { uint32_t v_ = 0x2051380u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EED9u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EEF1;
    goto L_1F2EEE0;
L_1F2EEE0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x44u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EEF1:
    { uint32_t v_ = 0x2051368u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EEFCu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EF14;
    goto L_1F2EF03;
L_1F2EF03:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x45u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EF14:
    { uint32_t v_ = 0x205134Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EF1Fu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EF37;
    goto L_1F2EF26;
L_1F2EF26:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x46u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EF37:
    { uint32_t v_ = 0x2051338u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EF42u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EF5A;
    goto L_1F2EF49;
L_1F2EF49:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x47u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EF5A:
    { uint32_t v_ = 0x2051318u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EF65u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EF7D;
    goto L_1F2EF6C;
L_1F2EF6C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x48u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EF7D:
    { uint32_t v_ = 0x2051308u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EF88u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EFA0;
    goto L_1F2EF8F;
L_1F2EF8F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x49u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EFA0:
    { uint32_t v_ = 0x20512E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EFABu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EFC3;
    goto L_1F2EFB2;
L_1F2EFB2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x4Au));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EFC3:
    { uint32_t v_ = 0x20512D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EFCEu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2EFE6;
    goto L_1F2EFD5;
L_1F2EFD5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x4Bu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2EFE6:
    { uint32_t v_ = 0x20512B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2EFF1u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F009;
    goto L_1F2EFF8;
L_1F2EFF8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x4Cu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F009:
    { uint32_t v_ = 0x205129Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F014u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F02C;
    goto L_1F2F01B;
L_1F2F01B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x4Du));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F02C:
    { uint32_t v_ = 0x205127Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F037u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F04F;
    goto L_1F2F03E;
L_1F2F03E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x4Eu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F04F:
    { uint32_t v_ = 0x2051250u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F05Au; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F072;
    goto L_1F2F061;
L_1F2F061:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x4Fu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F072:
    { uint32_t v_ = 0x2051228u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F07Du; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F095;
    goto L_1F2F084;
L_1F2F084:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x50u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F095:
    { uint32_t v_ = 0x205120Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F0A0u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F0B8;
    goto L_1F2F0A7;
L_1F2F0A7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x51u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F0B8:
    { uint32_t v_ = 0x20511ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F0C3u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F0DB;
    goto L_1F2F0CA;
L_1F2F0CA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x52u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F0DB:
    { uint32_t v_ = 0x20511D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F0E6u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F0FE;
    goto L_1F2F0ED;
L_1F2F0ED:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x53u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F0FE:
    { uint32_t v_ = 0x20511ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F109u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F121;
    goto L_1F2F110;
L_1F2F110:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x54u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F121:
    { uint32_t v_ = 0x2051188u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F12Cu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F144;
    goto L_1F2F133;
L_1F2F133:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x55u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F144:
    { uint32_t v_ = 0x205116Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F14Fu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F167;
    goto L_1F2F156;
L_1F2F156:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x56u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F167:
    { uint32_t v_ = 0x2051144u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F172u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F18A;
    goto L_1F2F179;
L_1F2F179:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x57u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F18A:
    { uint32_t v_ = 0x2051124u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F195u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F1AD;
    goto L_1F2F19C;
L_1F2F19C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x58u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F1AD:
    { uint32_t v_ = 0x2051100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F1B8u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F1D0;
    goto L_1F2F1BF;
L_1F2F1BF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x59u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F1D0:
    { uint32_t v_ = 0x20510E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F1DBu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F1F3;
    goto L_1F2F1E2;
L_1F2F1E2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5Au));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F1F3:
    { uint32_t v_ = 0x20510C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F1FEu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F216;
    goto L_1F2F205;
L_1F2F205:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5Bu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F216:
    { uint32_t v_ = 0x20510A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F221u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F239;
    goto L_1F2F228;
L_1F2F228:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5Cu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F239:
    { uint32_t v_ = 0x2051080u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F244u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F25C;
    goto L_1F2F24B;
L_1F2F24B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5Du));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F25C:
    { uint32_t v_ = 0x2051060u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F267u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F27F;
    goto L_1F2F26E;
L_1F2F26E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5Eu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F27F:
    { uint32_t v_ = 0x205103Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F28Au; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F2A2;
    goto L_1F2F291;
L_1F2F291:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5Fu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F2A2:
    { uint32_t v_ = 0x205101Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F2ADu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F2C5;
    goto L_1F2F2B4;
L_1F2F2B4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x60u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F2C5:
    { uint32_t v_ = 0x2050FF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F2D0u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F2E8;
    goto L_1F2F2D7;
L_1F2F2D7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x61u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F2E8:
    { uint32_t v_ = 0x2050FD8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F2F3u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F30B;
    goto L_1F2F2FA;
L_1F2F2FA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x62u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F30B:
    { uint32_t v_ = 0x2050FC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F316u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F328;
    goto L_1F2F31D;
L_1F2F31D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x63u));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_1F2F328:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1F2F330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2F330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1F2F3A1;
    goto L_1F2F33E;
L_1F2F33E:
    { uint32_t v_ = 0x2051A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F349u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F35F;
    goto L_1F2F350;
L_1F2F350:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F35F:
    { uint32_t v_ = 0x2051A68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F36Au; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F380;
    goto L_1F2F371;
L_1F2F371:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F380:
    { uint32_t v_ = 0x2051A78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F38Bu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F3A1;
    goto L_1F2F392;
L_1F2F392:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x2u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F3A1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1F2F3B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2F3B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1F2F467;
    goto L_1F2F3C2;
L_1F2F3C2:
    { uint32_t v_ = 0x2051AECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F3CDu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F3E3;
    goto L_1F2F3D4;
L_1F2F3D4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F3E3:
    { uint32_t v_ = 0x2051AD8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F3EEu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F404;
    goto L_1F2F3F5;
L_1F2F3F5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F404:
    { uint32_t v_ = 0x2051AC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F40Fu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F425;
    goto L_1F2F416;
L_1F2F416:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x2u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F425:
    { uint32_t v_ = 0x2051AA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F430u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F446;
    goto L_1F2F437;
L_1F2F437:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x3u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F446:
    { uint32_t v_ = 0x2051A88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F451u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F467;
    goto L_1F2F458;
L_1F2F458:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x4u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F467:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1F2F470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2F470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1F2F4E1;
    goto L_1F2F47E;
L_1F2F47E:
    { uint32_t v_ = 0x2051C18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F489u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F49F;
    goto L_1F2F490;
L_1F2F490:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F49F:
    { uint32_t v_ = 0x2051C20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F4AAu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F4C0;
    goto L_1F2F4B1;
L_1F2F4B1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F4C0:
    { uint32_t v_ = 0x2051C28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F4CBu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F4E1;
    goto L_1F2F4D2;
L_1F2F4D2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x2u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F4E1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1F2F4F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2F4F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2F53D;
    goto L_1F2F4FD;
L_1F2F4FD:
    if (f.zf) goto L_1F2F536;
    goto L_1F2F4FF;
L_1F2F4FF:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_1F2F573;
    goto L_1F2F505;
L_1F2F505:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x1F2F590u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1F2F578u)); goto L_dispatch; }
L_1F2F513:
    eax = (uint32_t)((uint32_t)0x2051D64u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F51A:
    eax = (uint32_t)((uint32_t)0x2051D4Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F521:
    eax = (uint32_t)((uint32_t)0x2051D34u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F528:
    eax = (uint32_t)((uint32_t)0x2051D1Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F52F:
    eax = (uint32_t)((uint32_t)0x2051D04u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F536:
    eax = (uint32_t)((uint32_t)0x2051CECu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F53D:
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2F566;
    goto L_1F2F545;
L_1F2F545:
    if (f.zf) goto L_1F2F55F;
    goto L_1F2F547;
L_1F2F547:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x40u, &f));
    if (f.zf) goto L_1F2F558;
    goto L_1F2F54C;
L_1F2F54C:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x40u, &f));
    if (!f.zf) goto L_1F2F573;
    goto L_1F2F551;
L_1F2F551:
    eax = (uint32_t)((uint32_t)0x2051CD4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F558:
    eax = (uint32_t)((uint32_t)0x2051CBCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F55F:
    eax = (uint32_t)((uint32_t)0x2051CA4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F566:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_1F2F573;
    goto L_1F2F56E;
L_1F2F56E:
    eax = (uint32_t)((uint32_t)0x2051C88u);
L_1F2F573:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F2F4F0u: goto L_1F2F4F0; case 0x1F2F4FDu: goto L_1F2F4FD; case 0x1F2F4FFu: goto L_1F2F4FF; case 0x1F2F505u: goto L_1F2F505; case 0x1F2F513u: goto L_1F2F513; case 0x1F2F51Au: goto L_1F2F51A; case 0x1F2F521u: goto L_1F2F521; case 0x1F2F528u: goto L_1F2F528; case 0x1F2F52Fu: goto L_1F2F52F; case 0x1F2F536u: goto L_1F2F536; case 0x1F2F53Du: goto L_1F2F53D; case 0x1F2F545u: goto L_1F2F545; case 0x1F2F547u: goto L_1F2F547; case 0x1F2F54Cu: goto L_1F2F54C; case 0x1F2F551u: goto L_1F2F551; case 0x1F2F558u: goto L_1F2F558; case 0x1F2F55Fu: goto L_1F2F55F; case 0x1F2F566u: goto L_1F2F566; case 0x1F2F56Eu: goto L_1F2F56E; case 0x1F2F573u: goto L_1F2F573; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F2F5A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2F5A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1F2F6A1;
    goto L_1F2F5B2;
L_1F2F5B2:
    { uint32_t v_ = 0x2051DECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F5BDu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F5D5;
    goto L_1F2F5C4;
L_1F2F5C4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F5D5:
    { uint32_t v_ = 0x2051DDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F5E0u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F5F8;
    goto L_1F2F5E7;
L_1F2F5E7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F5F8:
    { uint32_t v_ = 0x2051DCCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F603u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F61B;
    goto L_1F2F60A;
L_1F2F60A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F61B:
    { uint32_t v_ = 0x2051DB8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F626u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F63E;
    goto L_1F2F62D;
L_1F2F62D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x3u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F63E:
    { uint32_t v_ = 0x2051DA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F649u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F661;
    goto L_1F2F650;
L_1F2F650:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x4u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F661:
    { uint32_t v_ = 0x2051D94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F66Cu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F684;
    goto L_1F2F673;
L_1F2F673:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F684:
    { uint32_t v_ = 0x2051D7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F68Fu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F6A1;
    goto L_1F2F696;
L_1F2F696:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x6u));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_1F2F6A1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1F2F6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2F6B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1F2F700;
    goto L_1F2F6BE;
L_1F2F6BE:
    { uint32_t v_ = 0x2051DFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F6C9u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F6DF;
    goto L_1F2F6D0;
L_1F2F6D0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F6DF:
    { uint32_t v_ = 0x2051E10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F6EAu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F700;
    goto L_1F2F6F1;
L_1F2F6F1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F700:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1F2F710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2F710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1F2F760;
    goto L_1F2F71E;
L_1F2F71E:
    { uint32_t v_ = 0x2051E28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F729u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F73F;
    goto L_1F2F730;
L_1F2F730:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F73F:
    { uint32_t v_ = 0x2051E3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F74Au; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F760;
    goto L_1F2F751;
L_1F2F751:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F760:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1F2F770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2F770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1F2F827;
    goto L_1F2F782;
L_1F2F782:
    { uint32_t v_ = 0x2051E94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F78Du; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F7A3;
    goto L_1F2F794;
L_1F2F794:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F7A3:
    { uint32_t v_ = 0x2051E80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F7AEu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F7C4;
    goto L_1F2F7B5;
L_1F2F7B5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F7C4:
    { uint32_t v_ = 0x2051E70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F7CFu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F7E5;
    goto L_1F2F7D6;
L_1F2F7D6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x2u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F7E5:
    { uint32_t v_ = 0x2051E5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F7F0u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F806;
    goto L_1F2F7F7;
L_1F2F7F7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x3u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F806:
    { uint32_t v_ = 0x2051E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F811u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F827;
    goto L_1F2F818;
L_1F2F818:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x4u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F827:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1F2F830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2F830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2F87D;
    goto L_1F2F83D;
L_1F2F83D:
    if (f.zf) goto L_1F2F876;
    goto L_1F2F83F;
L_1F2F83F:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_1F2F8B3;
    goto L_1F2F845;
L_1F2F845:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x1F2F8D0u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1F2F8B8u)); goto L_dispatch; }
L_1F2F853:
    eax = (uint32_t)((uint32_t)0x2051FA4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F85A:
    eax = (uint32_t)((uint32_t)0x2051F88u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F861:
    eax = (uint32_t)((uint32_t)0x2051F68u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F868:
    eax = (uint32_t)((uint32_t)0x2051F4Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F86F:
    eax = (uint32_t)((uint32_t)0x2051F2Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F876:
    eax = (uint32_t)((uint32_t)0x2051F14u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F87D:
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2F8A6;
    goto L_1F2F885;
L_1F2F885:
    if (f.zf) goto L_1F2F89F;
    goto L_1F2F887;
L_1F2F887:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x40u, &f));
    if (f.zf) goto L_1F2F898;
    goto L_1F2F88C;
L_1F2F88C:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x40u, &f));
    if (!f.zf) goto L_1F2F8B3;
    goto L_1F2F891;
L_1F2F891:
    eax = (uint32_t)((uint32_t)0x2051EF8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F898:
    eax = (uint32_t)((uint32_t)0x2051EDCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F89F:
    eax = (uint32_t)((uint32_t)0x2051EC0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F8A6:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_1F2F8B3;
    goto L_1F2F8AE;
L_1F2F8AE:
    eax = (uint32_t)((uint32_t)0x2051EA0u);
L_1F2F8B3:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F2F830u: goto L_1F2F830; case 0x1F2F83Du: goto L_1F2F83D; case 0x1F2F83Fu: goto L_1F2F83F; case 0x1F2F845u: goto L_1F2F845; case 0x1F2F853u: goto L_1F2F853; case 0x1F2F85Au: goto L_1F2F85A; case 0x1F2F861u: goto L_1F2F861; case 0x1F2F868u: goto L_1F2F868; case 0x1F2F86Fu: goto L_1F2F86F; case 0x1F2F876u: goto L_1F2F876; case 0x1F2F87Du: goto L_1F2F87D; case 0x1F2F885u: goto L_1F2F885; case 0x1F2F887u: goto L_1F2F887; case 0x1F2F88Cu: goto L_1F2F88C; case 0x1F2F891u: goto L_1F2F891; case 0x1F2F898u: goto L_1F2F898; case 0x1F2F89Fu: goto L_1F2F89F; case 0x1F2F8A6u: goto L_1F2F8A6; case 0x1F2F8AEu: goto L_1F2F8AE; case 0x1F2F8B3u: goto L_1F2F8B3; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F2F8E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2F8E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1F2F976;
    goto L_1F2F8F2;
L_1F2F8F2:
    { uint32_t v_ = 0x2051FE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F8FDu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F913;
    goto L_1F2F904;
L_1F2F904:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F913:
    { uint32_t v_ = 0x2051FD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F91Eu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F934;
    goto L_1F2F925;
L_1F2F925:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F934:
    { uint32_t v_ = 0x2051FC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F93Fu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F955;
    goto L_1F2F946;
L_1F2F946:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x2u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F955:
    { uint32_t v_ = 0x2051FB8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2F960u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2F976;
    goto L_1F2F967;
L_1F2F967:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x3u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F976:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1F2F980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2F980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2F9D8;
    goto L_1F2F98D;
L_1F2F98D:
    if (f.zf) goto L_1F2F9D1;
    goto L_1F2F98F;
L_1F2F98F:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_1F2FA23;
    goto L_1F2F999;
L_1F2F999:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x1F2FA44u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1F2FA28u)); goto L_dispatch; }
L_1F2F9A7:
    eax = (uint32_t)((uint32_t)0x2052148u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F9AE:
    eax = (uint32_t)((uint32_t)0x2052134u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F9B5:
    eax = (uint32_t)((uint32_t)0x2052120u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F9BC:
    eax = (uint32_t)((uint32_t)0x205210Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F9C3:
    eax = (uint32_t)((uint32_t)0x20520F8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F9CA:
    eax = (uint32_t)((uint32_t)0x20520E4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F9D1:
    eax = (uint32_t)((uint32_t)0x20520D0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F9D8:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2FA07;
    goto L_1F2F9E0;
L_1F2F9E0:
    if (f.zf) goto L_1F2FA00;
    goto L_1F2F9E2;
L_1F2F9E2:
    (void)sub32(ecx, (uint32_t)0x80u, &f);
    if (f.zf) goto L_1F2F9F9;
    goto L_1F2F9EA;
L_1F2F9EA:
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if (!f.zf) goto L_1F2FA23;
    goto L_1F2F9F2;
L_1F2F9F2:
    eax = (uint32_t)((uint32_t)0x20520BCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2F9F9:
    eax = (uint32_t)((uint32_t)0x20520ACu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FA00:
    eax = (uint32_t)((uint32_t)0x205209Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FA07:
    (void)sub32(ecx, (uint32_t)0x400u, &f);
    if (f.zf) goto L_1F2FA1E;
    goto L_1F2FA0F;
L_1F2FA0F:
    (void)sub32(ecx, (uint32_t)0x800u, &f);
    if (!f.zf) goto L_1F2FA23;
    goto L_1F2FA17;
L_1F2FA17:
    eax = (uint32_t)((uint32_t)0x2052084u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FA1E:
    eax = (uint32_t)((uint32_t)0x205206Cu);
L_1F2FA23:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F2F980u: goto L_1F2F980; case 0x1F2F98Du: goto L_1F2F98D; case 0x1F2F98Fu: goto L_1F2F98F; case 0x1F2F999u: goto L_1F2F999; case 0x1F2F9A7u: goto L_1F2F9A7; case 0x1F2F9AEu: goto L_1F2F9AE; case 0x1F2F9B5u: goto L_1F2F9B5; case 0x1F2F9BCu: goto L_1F2F9BC; case 0x1F2F9C3u: goto L_1F2F9C3; case 0x1F2F9CAu: goto L_1F2F9CA; case 0x1F2F9D1u: goto L_1F2F9D1; case 0x1F2F9D8u: goto L_1F2F9D8; case 0x1F2F9E0u: goto L_1F2F9E0; case 0x1F2F9E2u: goto L_1F2F9E2; case 0x1F2F9EAu: goto L_1F2F9EA; case 0x1F2F9F2u: goto L_1F2F9F2; case 0x1F2F9F9u: goto L_1F2F9F9; case 0x1F2FA00u: goto L_1F2FA00; case 0x1F2FA07u: goto L_1F2FA07; case 0x1F2FA0Fu: goto L_1F2FA0F; case 0x1F2FA17u: goto L_1F2FA17; case 0x1F2FA1Eu: goto L_1F2FA1E; case 0x1F2FA23u: goto L_1F2FA23; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F2FA44(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2FA44:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x6u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, (uint32_t)0xCCCCCCCCu, &f));
    SPILL(); rt_int3(c, 0x1F2FA68u);
    { SPILL(); rt_call(c, 0x1F2FA69u); return; }
}

void f_1F2FA70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2FA70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x400u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2FB1A;
    goto L_1F2FA84;
L_1F2FA84:
    if (f.zf) goto L_1F2FB13;
    goto L_1F2FA8A;
L_1F2FA8A:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2FAD3;
    goto L_1F2FA8F;
L_1F2FA8F:
    if (f.zf) goto L_1F2FACC;
    goto L_1F2FA91;
L_1F2FA91:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_1F2FBB4;
    goto L_1F2FA9B;
L_1F2FA9B:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x1F2FBD0u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1F2FBB8u)); goto L_dispatch; }
L_1F2FAA9:
    eax = (uint32_t)((uint32_t)0x20524D4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FAB0:
    eax = (uint32_t)((uint32_t)0x20524C0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FAB7:
    eax = (uint32_t)((uint32_t)0x20524ACu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FABE:
    eax = (uint32_t)((uint32_t)0x2052498u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FAC5:
    eax = (uint32_t)((uint32_t)0x2052480u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FACC:
    eax = (uint32_t)((uint32_t)0x2052468u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FAD3:
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2FB00;
    goto L_1F2FADB;
L_1F2FADB:
    if (f.zf) goto L_1F2FAF9;
    goto L_1F2FADD;
L_1F2FADD:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x40u, &f));
    if (f.zf) goto L_1F2FAF2;
    goto L_1F2FAE2;
L_1F2FAE2:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x40u, &f));
    if (!f.zf) goto L_1F2FBB4;
    goto L_1F2FAEB;
L_1F2FAEB:
    eax = (uint32_t)((uint32_t)0x205244Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FAF2:
    eax = (uint32_t)((uint32_t)0x2052430u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FAF9:
    eax = (uint32_t)((uint32_t)0x205241Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FB00:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_1F2FBB4;
    goto L_1F2FB0C;
L_1F2FB0C:
    eax = (uint32_t)((uint32_t)0x2052408u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FB13:
    eax = (uint32_t)((uint32_t)0x20523E8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FB1A:
    (void)sub32(ecx, (uint32_t)0x10000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2FB78;
    goto L_1F2FB22;
L_1F2FB22:
    if (f.zf) goto L_1F2FB71;
    goto L_1F2FB24;
L_1F2FB24:
    (void)sub32(ecx, (uint32_t)0x2000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2FB53;
    goto L_1F2FB2C;
L_1F2FB2C:
    if (f.zf) goto L_1F2FB4C;
    goto L_1F2FB2E;
L_1F2FB2E:
    (void)sub32(ecx, (uint32_t)0x800u, &f);
    if (f.zf) goto L_1F2FB45;
    goto L_1F2FB36;
L_1F2FB36:
    (void)sub32(ecx, (uint32_t)0x1000u, &f);
    if (!f.zf) goto L_1F2FBB4;
    goto L_1F2FB3E;
L_1F2FB3E:
    eax = (uint32_t)((uint32_t)0x20523D0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FB45:
    eax = (uint32_t)((uint32_t)0x20523BCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FB4C:
    eax = (uint32_t)((uint32_t)0x20523A0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FB53:
    (void)sub32(ecx, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_1F2FB6A;
    goto L_1F2FB5B;
L_1F2FB5B:
    (void)sub32(ecx, (uint32_t)0x8000u, &f);
    if (!f.zf) goto L_1F2FBB4;
    goto L_1F2FB63;
L_1F2FB63:
    eax = (uint32_t)((uint32_t)0x205238Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FB6A:
    eax = (uint32_t)((uint32_t)0x2052370u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FB71:
    eax = (uint32_t)((uint32_t)0x2052350u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FB78:
    (void)sub32(ecx, (uint32_t)0x80000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2FBA7;
    goto L_1F2FB80;
L_1F2FB80:
    if (f.zf) goto L_1F2FBA0;
    goto L_1F2FB82;
L_1F2FB82:
    (void)sub32(ecx, (uint32_t)0x20000u, &f);
    if (f.zf) goto L_1F2FB99;
    goto L_1F2FB8A;
L_1F2FB8A:
    (void)sub32(ecx, (uint32_t)0x40000u, &f);
    if (!f.zf) goto L_1F2FBB4;
    goto L_1F2FB92;
L_1F2FB92:
    eax = (uint32_t)((uint32_t)0x2052338u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FB99:
    eax = (uint32_t)((uint32_t)0x2052324u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FBA0:
    eax = (uint32_t)((uint32_t)0x2052300u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FBA7:
    (void)sub32(ecx, (uint32_t)0x100000u, &f);
    if (!f.zf) goto L_1F2FBB4;
    goto L_1F2FBAF;
L_1F2FBAF:
    eax = (uint32_t)((uint32_t)0x20522E8u);
L_1F2FBB4:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F2FA70u: goto L_1F2FA70; case 0x1F2FA84u: goto L_1F2FA84; case 0x1F2FA8Au: goto L_1F2FA8A; case 0x1F2FA8Fu: goto L_1F2FA8F; case 0x1F2FA91u: goto L_1F2FA91; case 0x1F2FA9Bu: goto L_1F2FA9B; case 0x1F2FAA9u: goto L_1F2FAA9; case 0x1F2FAB0u: goto L_1F2FAB0; case 0x1F2FAB7u: goto L_1F2FAB7; case 0x1F2FABEu: goto L_1F2FABE; case 0x1F2FAC5u: goto L_1F2FAC5; case 0x1F2FACCu: goto L_1F2FACC; case 0x1F2FAD3u: goto L_1F2FAD3; case 0x1F2FADBu: goto L_1F2FADB; case 0x1F2FADDu: goto L_1F2FADD; case 0x1F2FAE2u: goto L_1F2FAE2; case 0x1F2FAEBu: goto L_1F2FAEB; case 0x1F2FAF2u: goto L_1F2FAF2; case 0x1F2FAF9u: goto L_1F2FAF9; case 0x1F2FB00u: goto L_1F2FB00; case 0x1F2FB0Cu: goto L_1F2FB0C; case 0x1F2FB13u: goto L_1F2FB13; case 0x1F2FB1Au: goto L_1F2FB1A; case 0x1F2FB22u: goto L_1F2FB22; case 0x1F2FB24u: goto L_1F2FB24; case 0x1F2FB2Cu: goto L_1F2FB2C; case 0x1F2FB2Eu: goto L_1F2FB2E; case 0x1F2FB36u: goto L_1F2FB36; case 0x1F2FB3Eu: goto L_1F2FB3E; case 0x1F2FB45u: goto L_1F2FB45; case 0x1F2FB4Cu: goto L_1F2FB4C; case 0x1F2FB53u: goto L_1F2FB53; case 0x1F2FB5Bu: goto L_1F2FB5B; case 0x1F2FB63u: goto L_1F2FB63; case 0x1F2FB6Au: goto L_1F2FB6A; case 0x1F2FB71u: goto L_1F2FB71; case 0x1F2FB78u: goto L_1F2FB78; case 0x1F2FB80u: goto L_1F2FB80; case 0x1F2FB82u: goto L_1F2FB82; case 0x1F2FB8Au: goto L_1F2FB8A; case 0x1F2FB92u: goto L_1F2FB92; case 0x1F2FB99u: goto L_1F2FB99; case 0x1F2FBA0u: goto L_1F2FBA0; case 0x1F2FBA7u: goto L_1F2FBA7; case 0x1F2FBAFu: goto L_1F2FBAF; case 0x1F2FBB4u: goto L_1F2FBB4; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F2FBB7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2FBB7:
    { jt_ = TL32((uint32_t)(ecx + 0xB001F2FAu)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1F2FBB7u: goto L_1F2FBB7; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F2FBE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2FBE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1F2FC51;
    goto L_1F2FBEE;
L_1F2FBEE:
    { uint32_t v_ = 0x20525C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2FBF9u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2FC0F;
    goto L_1F2FC00;
L_1F2FC00:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FC0F:
    { uint32_t v_ = 0x20525E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2FC1Au; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2FC30;
    goto L_1F2FC21;
L_1F2FC21:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FC30:
    { uint32_t v_ = 0x20525F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2FC3Bu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2FC51;
    goto L_1F2FC42;
L_1F2FC42:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x2u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FC51:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1F2FC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2FC60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1F2FCD1;
    goto L_1F2FC6E;
L_1F2FC6E:
    { uint32_t v_ = 0x2052674u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2FC79u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2FC8F;
    goto L_1F2FC80;
L_1F2FC80:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FC8F:
    { uint32_t v_ = 0x2052690u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2FC9Au; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2FCB0;
    goto L_1F2FCA1;
L_1F2FCA1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FCB0:
    { uint32_t v_ = 0x20526ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2FCBBu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2FCD1;
    goto L_1F2FCC2;
L_1F2FCC2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x2u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FCD1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1F2FCE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2FCE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1F2FD51;
    goto L_1F2FCEE;
L_1F2FCEE:
    { uint32_t v_ = 0x20526C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2FCF9u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2FD0F;
    goto L_1F2FD00;
L_1F2FD00:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FD0F:
    { uint32_t v_ = 0x205059Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2FD1Au; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2FD30;
    goto L_1F2FD21;
L_1F2FD21:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FD30:
    { uint32_t v_ = 0x20526D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F2FD3Bu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F2FD51;
    goto L_1F2FD42;
L_1F2FD42:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x2u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FD51:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1F2FD60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2FD60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2FDB8;
    goto L_1F2FD6D;
L_1F2FD6D:
    if (f.zf) goto L_1F2FDB1;
    goto L_1F2FD6F;
L_1F2FD6F:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_1F2FE03;
    goto L_1F2FD79;
L_1F2FD79:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x1F2FE24u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1F2FE08u)); goto L_dispatch; }
L_1F2FD87:
    eax = (uint32_t)((uint32_t)0x20529BCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FD8E:
    eax = (uint32_t)((uint32_t)0x20529A0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FD95:
    eax = (uint32_t)((uint32_t)0x2052988u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FD9C:
    eax = (uint32_t)((uint32_t)0x2052974u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FDA3:
    eax = (uint32_t)((uint32_t)0x2052960u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FDAA:
    eax = (uint32_t)((uint32_t)0x205294Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FDB1:
    eax = (uint32_t)((uint32_t)0x2052938u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FDB8:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2FDE7;
    goto L_1F2FDC0;
L_1F2FDC0:
    if (f.zf) goto L_1F2FDE0;
    goto L_1F2FDC2;
L_1F2FDC2:
    (void)sub32(ecx, (uint32_t)0x80u, &f);
    if (f.zf) goto L_1F2FDD9;
    goto L_1F2FDCA;
L_1F2FDCA:
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if (!f.zf) goto L_1F2FE03;
    goto L_1F2FDD2;
L_1F2FDD2:
    eax = (uint32_t)((uint32_t)0x205290Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FDD9:
    eax = (uint32_t)((uint32_t)0x20528F8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FDE0:
    eax = (uint32_t)((uint32_t)0x20528D0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FDE7:
    (void)sub32(ecx, (uint32_t)0x400u, &f);
    if (f.zf) goto L_1F2FDFE;
    goto L_1F2FDEF;
L_1F2FDEF:
    (void)sub32(ecx, (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_1F2FE03;
    goto L_1F2FDF7;
L_1F2FDF7:
    eax = (uint32_t)((uint32_t)0x20528B0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FDFE:
    eax = (uint32_t)((uint32_t)0x205288Cu);
L_1F2FE03:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F2FD60u: goto L_1F2FD60; case 0x1F2FD6Du: goto L_1F2FD6D; case 0x1F2FD6Fu: goto L_1F2FD6F; case 0x1F2FD79u: goto L_1F2FD79; case 0x1F2FD87u: goto L_1F2FD87; case 0x1F2FD8Eu: goto L_1F2FD8E; case 0x1F2FD95u: goto L_1F2FD95; case 0x1F2FD9Cu: goto L_1F2FD9C; case 0x1F2FDA3u: goto L_1F2FDA3; case 0x1F2FDAAu: goto L_1F2FDAA; case 0x1F2FDB1u: goto L_1F2FDB1; case 0x1F2FDB8u: goto L_1F2FDB8; case 0x1F2FDC0u: goto L_1F2FDC0; case 0x1F2FDC2u: goto L_1F2FDC2; case 0x1F2FDCAu: goto L_1F2FDCA; case 0x1F2FDD2u: goto L_1F2FDD2; case 0x1F2FDD9u: goto L_1F2FDD9; case 0x1F2FDE0u: goto L_1F2FDE0; case 0x1F2FDE7u: goto L_1F2FDE7; case 0x1F2FDEFu: goto L_1F2FDEF; case 0x1F2FDF7u: goto L_1F2FDF7; case 0x1F2FDFEu: goto L_1F2FDFE; case 0x1F2FE03u: goto L_1F2FE03; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F2FE24(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2FE24:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x6u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, (uint32_t)0xCCCCCCCCu, &f));
    SPILL(); rt_int3(c, 0x1F2FE48u);
    { SPILL(); rt_call(c, 0x1F2FE49u); return; }
}

void f_1F2FE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2FE50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2FEDD;
    goto L_1F2FE60;
L_1F2FE60:
    if (f.zf) goto L_1F2FED6;
    goto L_1F2FE62;
L_1F2FE62:
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2FE9D;
    goto L_1F2FE67;
L_1F2FE67:
    if (f.zf) goto L_1F2FE96;
    goto L_1F2FE69;
L_1F2FE69:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_1F2FF68;
    goto L_1F2FE73;
L_1F2FE73:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1F2FF6Cu)); goto L_dispatch; }
L_1F2FE7A:
    eax = (uint32_t)((uint32_t)0x2052D10u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FE81:
    eax = (uint32_t)((uint32_t)0x2052D00u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FE88:
    eax = (uint32_t)((uint32_t)0x2052CE4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FE8F:
    eax = (uint32_t)((uint32_t)0x2052CCCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FE96:
    eax = (uint32_t)((uint32_t)0x2052CB4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FE9D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFE0u, &f));
    (void)sub32(ecx, (uint32_t)0xE0u, &f);
    if ((!f.cf && !f.zf)) goto L_1F2FF68;
    goto L_1F2FEAC;
L_1F2FEAC:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x1F2FFA0u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1F2FF8Cu)); goto L_dispatch; }
L_1F2FEBA:
    eax = (uint32_t)((uint32_t)0x2052CA4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FEC1:
    eax = (uint32_t)((uint32_t)0x2052C94u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FEC8:
    eax = (uint32_t)((uint32_t)0x2052C7Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FECF:
    eax = (uint32_t)((uint32_t)0x2052C6Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FED6:
    eax = (uint32_t)((uint32_t)0x2052C54u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FEDD:
    (void)sub32(ecx, (uint32_t)0x4000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2FF2C;
    goto L_1F2FEE5;
L_1F2FEE5:
    if (f.zf) goto L_1F2FF25;
    goto L_1F2FEE7;
L_1F2FEE7:
    (void)sub32(ecx, (uint32_t)0x1000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2FF16;
    goto L_1F2FEEF;
L_1F2FEEF:
    if (f.zf) goto L_1F2FF0F;
    goto L_1F2FEF1;
L_1F2FEF1:
    (void)sub32(ecx, (uint32_t)0x400u, &f);
    if (f.zf) goto L_1F2FF08;
    goto L_1F2FEF9;
L_1F2FEF9:
    (void)sub32(ecx, (uint32_t)0x800u, &f);
    if (!f.zf) goto L_1F2FF68;
    goto L_1F2FF01;
L_1F2FF01:
    eax = (uint32_t)((uint32_t)0x2052C38u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FF08:
    eax = (uint32_t)((uint32_t)0x2052C28u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FF0F:
    eax = (uint32_t)((uint32_t)0x2052C18u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FF16:
    (void)sub32(ecx, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_1F2FF68;
    goto L_1F2FF1E;
L_1F2FF1E:
    eax = (uint32_t)((uint32_t)0x2052C08u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FF25:
    eax = (uint32_t)((uint32_t)0x2052BF4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FF2C:
    (void)sub32(ecx, (uint32_t)0x20000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F2FF5B;
    goto L_1F2FF34;
L_1F2FF34:
    if (f.zf) goto L_1F2FF54;
    goto L_1F2FF36;
L_1F2FF36:
    (void)sub32(ecx, (uint32_t)0x8000u, &f);
    if (f.zf) goto L_1F2FF4D;
    goto L_1F2FF3E;
L_1F2FF3E:
    (void)sub32(ecx, (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_1F2FF68;
    goto L_1F2FF46;
L_1F2FF46:
    eax = (uint32_t)((uint32_t)0x2052BDCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FF4D:
    eax = (uint32_t)((uint32_t)0x2052BC8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FF54:
    eax = (uint32_t)((uint32_t)0x2052BACu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F2FF5B:
    (void)sub32(ecx, (uint32_t)0x40000u, &f);
    if (!f.zf) goto L_1F2FF68;
    goto L_1F2FF63;
L_1F2FF63:
    eax = (uint32_t)((uint32_t)0x2052B9Cu);
L_1F2FF68:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F2FE50u: goto L_1F2FE50; case 0x1F2FE60u: goto L_1F2FE60; case 0x1F2FE62u: goto L_1F2FE62; case 0x1F2FE67u: goto L_1F2FE67; case 0x1F2FE69u: goto L_1F2FE69; case 0x1F2FE73u: goto L_1F2FE73; case 0x1F2FE7Au: goto L_1F2FE7A; case 0x1F2FE81u: goto L_1F2FE81; case 0x1F2FE88u: goto L_1F2FE88; case 0x1F2FE8Fu: goto L_1F2FE8F; case 0x1F2FE96u: goto L_1F2FE96; case 0x1F2FE9Du: goto L_1F2FE9D; case 0x1F2FEACu: goto L_1F2FEAC; case 0x1F2FEBAu: goto L_1F2FEBA; case 0x1F2FEC1u: goto L_1F2FEC1; case 0x1F2FEC8u: goto L_1F2FEC8; case 0x1F2FECFu: goto L_1F2FECF; case 0x1F2FED6u: goto L_1F2FED6; case 0x1F2FEDDu: goto L_1F2FEDD; case 0x1F2FEE5u: goto L_1F2FEE5; case 0x1F2FEE7u: goto L_1F2FEE7; case 0x1F2FEEFu: goto L_1F2FEEF; case 0x1F2FEF1u: goto L_1F2FEF1; case 0x1F2FEF9u: goto L_1F2FEF9; case 0x1F2FF01u: goto L_1F2FF01; case 0x1F2FF08u: goto L_1F2FF08; case 0x1F2FF0Fu: goto L_1F2FF0F; case 0x1F2FF16u: goto L_1F2FF16; case 0x1F2FF1Eu: goto L_1F2FF1E; case 0x1F2FF25u: goto L_1F2FF25; case 0x1F2FF2Cu: goto L_1F2FF2C; case 0x1F2FF34u: goto L_1F2FF34; case 0x1F2FF36u: goto L_1F2FF36; case 0x1F2FF3Eu: goto L_1F2FF3E; case 0x1F2FF46u: goto L_1F2FF46; case 0x1F2FF4Du: goto L_1F2FF4D; case 0x1F2FF54u: goto L_1F2FF54; case 0x1F2FF5Bu: goto L_1F2FF5B; case 0x1F2FF63u: goto L_1F2FF63; case 0x1F2FF68u: goto L_1F2FF68; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F2FFA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F2FFA0:
    M8((uint32_t)(esp + eax)) = (uint8_t)(add8(M8((uint32_t)(esp + eax)), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x3u, &f));
    SPILL(); rt_int3(c, 0x1F30081u);
    { SPILL(); rt_call(c, 0x1F30082u); return; }
}

void f_1F30090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F30090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1F30126;
    goto L_1F300A2;
L_1F300A2:
    { uint32_t v_ = 0x2052D58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F300ADu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F300C3;
    goto L_1F300B4;
L_1F300B4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F300C3:
    { uint32_t v_ = 0x2052D44u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F300CEu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F300E4;
    goto L_1F300D5;
L_1F300D5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F300E4:
    { uint32_t v_ = 0x2052D30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F300EFu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F30105;
    goto L_1F300F6;
L_1F300F6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x2u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30105:
    { uint32_t v_ = 0x2052D20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F30110u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F30126;
    goto L_1F30117;
L_1F30117:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x3u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30126:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1F30130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F30130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1F301E7;
    goto L_1F30142;
L_1F30142:
    { uint32_t v_ = 0x2052DCCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3014Du; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F30163;
    goto L_1F30154;
L_1F30154:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30163:
    { uint32_t v_ = 0x2052DB8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3016Eu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F30184;
    goto L_1F30175;
L_1F30175:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30184:
    { uint32_t v_ = 0x2052D9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3018Fu; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F301A5;
    goto L_1F30196;
L_1F30196:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x2u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F301A5:
    { uint32_t v_ = 0x2052D88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F301B0u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F301C6;
    goto L_1F301B7;
L_1F301B7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x3u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F301C6:
    { uint32_t v_ = 0x2052D6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F301D1u; SPILL(); f_2034BAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F301E7;
    goto L_1F301D8;
L_1F301D8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x4u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F301E7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1F301F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F301F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F3022F;
    goto L_1F301FD;
L_1F301FD:
    if (f.zf) goto L_1F30228;
    goto L_1F301FF;
L_1F301FF:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_1F30262;
    goto L_1F30205;
L_1F30205:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1F30264u)); goto L_dispatch; }
L_1F3020C:
    eax = (uint32_t)((uint32_t)0x2052EA8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30213:
    eax = (uint32_t)((uint32_t)0x2052E98u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3021A:
    eax = (uint32_t)((uint32_t)0x2052E88u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30221:
    eax = (uint32_t)((uint32_t)0x2052E78u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30228:
    eax = (uint32_t)((uint32_t)0x2052E68u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3022F:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFE0u, &f));
    (void)sub32(ecx, (uint32_t)0xE0u, &f);
    if ((!f.cf && !f.zf)) goto L_1F30262;
    goto L_1F3023A;
L_1F3023A:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x1F30298u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1F30284u)); goto L_dispatch; }
L_1F30248:
    eax = (uint32_t)((uint32_t)0x2052E48u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3024F:
    eax = (uint32_t)((uint32_t)0x2052E28u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30256:
    eax = (uint32_t)((uint32_t)0x2052E04u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3025D:
    eax = (uint32_t)((uint32_t)0x2052DE0u);
L_1F30262:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F301F0u: goto L_1F301F0; case 0x1F301FDu: goto L_1F301FD; case 0x1F301FFu: goto L_1F301FF; case 0x1F30205u: goto L_1F30205; case 0x1F3020Cu: goto L_1F3020C; case 0x1F30213u: goto L_1F30213; case 0x1F3021Au: goto L_1F3021A; case 0x1F30221u: goto L_1F30221; case 0x1F30228u: goto L_1F30228; case 0x1F3022Fu: goto L_1F3022F; case 0x1F3023Au: goto L_1F3023A; case 0x1F30248u: goto L_1F30248; case 0x1F3024Fu: goto L_1F3024F; case 0x1F30256u: goto L_1F30256; case 0x1F3025Du: goto L_1F3025D; case 0x1F30262u: goto L_1F30262; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F30298(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F30298:
    M8((uint32_t)(esp + eax)) = (uint8_t)(add8(M8((uint32_t)(esp + eax)), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x3u, &f));
    SPILL(); rt_int3(c, 0x1F30379u);
    { SPILL(); rt_call(c, 0x1F3037Au); return; }
}

void f_1F30380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F30380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F303E9;
    goto L_1F30390;
L_1F30390:
    if (f.zf) goto L_1F303E2;
    goto L_1F30392;
L_1F30392:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x7Fu, &f);
    if ((!f.cf && !f.zf)) goto L_1F30452;
    goto L_1F3039C;
L_1F3039C:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x1F30478u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1F30454u)); goto L_dispatch; }
L_1F303AA:
    eax = (uint32_t)((uint32_t)0x205300Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F303B1:
    eax = (uint32_t)((uint32_t)0x2052FFCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F303B8:
    eax = (uint32_t)((uint32_t)0x2052FE0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F303BF:
    eax = (uint32_t)((uint32_t)0x2052FC8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F303C6:
    eax = (uint32_t)((uint32_t)0x2052FB0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F303CD:
    eax = (uint32_t)((uint32_t)0x2052FA0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F303D4:
    eax = (uint32_t)((uint32_t)0x2052F84u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F303DB:
    eax = (uint32_t)((uint32_t)0x2052F74u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F303E2:
    eax = (uint32_t)((uint32_t)0x2052F5Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F303E9:
    (void)sub32(ecx, (uint32_t)0x1000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1F30427;
    goto L_1F303F1;
L_1F303F1:
    if (f.zf) goto L_1F30420;
    goto L_1F303F3;
L_1F303F3:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (f.zf) goto L_1F30419;
    goto L_1F303FB;
L_1F303FB:
    (void)sub32(ecx, (uint32_t)0x400u, &f);
    if (f.zf) goto L_1F30412;
    goto L_1F30403;
L_1F30403:
    (void)sub32(ecx, (uint32_t)0x800u, &f);
    if (!f.zf) goto L_1F30452;
    goto L_1F3040B;
L_1F3040B:
    eax = (uint32_t)((uint32_t)0x2052F48u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30412:
    eax = (uint32_t)((uint32_t)0x2052F38u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30419:
    eax = (uint32_t)((uint32_t)0x2052F28u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30420:
    eax = (uint32_t)((uint32_t)0x2052F14u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30427:
    (void)sub32(ecx, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_1F3044D;
    goto L_1F3042F;
L_1F3042F:
    (void)sub32(ecx, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_1F30446;
    goto L_1F30437;
L_1F30437:
    (void)sub32(ecx, (uint32_t)0x8000u, &f);
    if (!f.zf) goto L_1F30452;
    goto L_1F3043F;
L_1F3043F:
    eax = (uint32_t)((uint32_t)0x2052F04u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30446:
    eax = (uint32_t)((uint32_t)0x2052EE8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3044D:
    eax = (uint32_t)((uint32_t)0x2052ED0u);
L_1F30452:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F30380u: goto L_1F30380; case 0x1F30390u: goto L_1F30390; case 0x1F30392u: goto L_1F30392; case 0x1F3039Cu: goto L_1F3039C; case 0x1F303AAu: goto L_1F303AA; case 0x1F303B1u: goto L_1F303B1; case 0x1F303B8u: goto L_1F303B8; case 0x1F303BFu: goto L_1F303BF; case 0x1F303C6u: goto L_1F303C6; case 0x1F303CDu: goto L_1F303CD; case 0x1F303D4u: goto L_1F303D4; case 0x1F303DBu: goto L_1F303DB; case 0x1F303E2u: goto L_1F303E2; case 0x1F303E9u: goto L_1F303E9; case 0x1F303F1u: goto L_1F303F1; case 0x1F303F3u: goto L_1F303F3; case 0x1F303FBu: goto L_1F303FB; case 0x1F30403u: goto L_1F30403; case 0x1F3040Bu: goto L_1F3040B; case 0x1F30412u: goto L_1F30412; case 0x1F30419u: goto L_1F30419; case 0x1F30420u: goto L_1F30420; case 0x1F30427u: goto L_1F30427; case 0x1F3042Fu: goto L_1F3042F; case 0x1F30437u: goto L_1F30437; case 0x1F3043Fu: goto L_1F3043F; case 0x1F30446u: goto L_1F30446; case 0x1F3044Du: goto L_1F3044D; case 0x1F30452u: goto L_1F30452; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F30478(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F30478:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(edx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(ebx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax + ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + ecx)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8080808u, &f));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(edi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi)) | ((uint8_t)eax)), &f)));
    SPILL(); rt_int3(c, 0x1F304F8u);
    { SPILL(); rt_call(c, 0x1F304F9u); return; }
}

void f_1F30500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F30500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x6Cu, &f);
    if ((!f.cf && !f.zf)) goto L_1F30811;
    goto L_1F30511;
L_1F30511:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1F30814u)); goto L_dispatch; }
L_1F30518:
    eax = (uint32_t)((uint32_t)0x20539E8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3051F:
    eax = (uint32_t)((uint32_t)0x20539D0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30526:
    eax = (uint32_t)((uint32_t)0x20539B8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3052D:
    eax = (uint32_t)((uint32_t)0x20539A4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30534:
    eax = (uint32_t)((uint32_t)0x2053990u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3053B:
    eax = (uint32_t)((uint32_t)0x205397Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30542:
    eax = (uint32_t)((uint32_t)0x205396Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30549:
    eax = (uint32_t)((uint32_t)0x2053954u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30550:
    eax = (uint32_t)((uint32_t)0x205393Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30557:
    eax = (uint32_t)((uint32_t)0x2053924u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3055E:
    eax = (uint32_t)((uint32_t)0x205390Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30565:
    eax = (uint32_t)((uint32_t)0x20538F4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3056C:
    eax = (uint32_t)((uint32_t)0x20538DCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30573:
    eax = (uint32_t)((uint32_t)0x20538BCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3057A:
    eax = (uint32_t)((uint32_t)0x20538A8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30581:
    eax = (uint32_t)((uint32_t)0x2053890u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30588:
    eax = (uint32_t)((uint32_t)0x205387Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3058F:
    eax = (uint32_t)((uint32_t)0x205386Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30596:
    eax = (uint32_t)((uint32_t)0x2053858u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3059D:
    eax = (uint32_t)((uint32_t)0x2053844u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F305A4:
    eax = (uint32_t)((uint32_t)0x2053834u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F305AB:
    eax = (uint32_t)((uint32_t)0x2053820u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F305B2:
    eax = (uint32_t)((uint32_t)0x2053810u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F305B9:
    eax = (uint32_t)((uint32_t)0x20537FCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F305C0:
    eax = (uint32_t)((uint32_t)0x20537ECu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F305C7:
    eax = (uint32_t)((uint32_t)0x20537DCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F305CE:
    eax = (uint32_t)((uint32_t)0x20537CCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F305D5:
    eax = (uint32_t)((uint32_t)0x20537B0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F305DC:
    eax = (uint32_t)((uint32_t)0x20537A0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F305E3:
    eax = (uint32_t)((uint32_t)0x2053788u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F305EA:
    eax = (uint32_t)((uint32_t)0x2053770u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F305F1:
    eax = (uint32_t)((uint32_t)0x2053758u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F305F8:
    eax = (uint32_t)((uint32_t)0x2053748u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F305FF:
    eax = (uint32_t)((uint32_t)0x2053734u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30606:
    eax = (uint32_t)((uint32_t)0x2053720u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3060D:
    eax = (uint32_t)((uint32_t)0x2053708u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30614:
    eax = (uint32_t)((uint32_t)0x20536F0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3061B:
    eax = (uint32_t)((uint32_t)0x20536DCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30622:
    eax = (uint32_t)((uint32_t)0x20536C4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30629:
    eax = (uint32_t)((uint32_t)0x20536A8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30630:
    eax = (uint32_t)((uint32_t)0x2053694u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30637:
    eax = (uint32_t)((uint32_t)0x2053678u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3063E:
    eax = (uint32_t)((uint32_t)0x2053668u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30645:
    eax = (uint32_t)((uint32_t)0x2053658u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3064C:
    eax = (uint32_t)((uint32_t)0x2053644u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30653:
    eax = (uint32_t)((uint32_t)0x2053634u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3065A:
    eax = (uint32_t)((uint32_t)0x2053618u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30661:
    eax = (uint32_t)((uint32_t)0x2053600u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30668:
    eax = (uint32_t)((uint32_t)0x20535E4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3066F:
    eax = (uint32_t)((uint32_t)0x20535CCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30676:
    eax = (uint32_t)((uint32_t)0x20535B8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3067D:
    eax = (uint32_t)((uint32_t)0x20535A4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30684:
    eax = (uint32_t)((uint32_t)0x2053590u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3068B:
    eax = (uint32_t)((uint32_t)0x2053578u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30692:
    eax = (uint32_t)((uint32_t)0x2053560u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30699:
    eax = (uint32_t)((uint32_t)0x205354Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F306A0:
    eax = (uint32_t)((uint32_t)0x2053530u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F306A7:
    eax = (uint32_t)((uint32_t)0x2053514u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F306AE:
    eax = (uint32_t)((uint32_t)0x20534FCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F306B5:
    eax = (uint32_t)((uint32_t)0x20534E8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F306BC:
    eax = (uint32_t)((uint32_t)0x20534D0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F306C3:
    eax = (uint32_t)((uint32_t)0x20534C0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F306CA:
    eax = (uint32_t)((uint32_t)0x20534A8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F306D1:
    eax = (uint32_t)((uint32_t)0x2053490u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F306D8:
    eax = (uint32_t)((uint32_t)0x2053478u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F306DF:
    eax = (uint32_t)((uint32_t)0x2053460u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F306E6:
    eax = (uint32_t)((uint32_t)0x2053448u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F306ED:
    eax = (uint32_t)((uint32_t)0x2053430u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F306F4:
    eax = (uint32_t)((uint32_t)0x2053418u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F306FB:
    eax = (uint32_t)((uint32_t)0x2053404u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30702:
    eax = (uint32_t)((uint32_t)0x20533ECu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30709:
    eax = (uint32_t)((uint32_t)0x20533D8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30710:
    eax = (uint32_t)((uint32_t)0x20533BCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30717:
    eax = (uint32_t)((uint32_t)0x20533A0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3071E:
    eax = (uint32_t)((uint32_t)0x2053390u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30725:
    eax = (uint32_t)((uint32_t)0x205337Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3072C:
    eax = (uint32_t)((uint32_t)0x2053368u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30733:
    eax = (uint32_t)((uint32_t)0x2053350u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3073A:
    eax = (uint32_t)((uint32_t)0x2053338u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30741:
    eax = (uint32_t)((uint32_t)0x2053328u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30748:
    eax = (uint32_t)((uint32_t)0x2053318u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3074F:
    eax = (uint32_t)((uint32_t)0x2053308u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30756:
    eax = (uint32_t)((uint32_t)0x20532F0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3075D:
    eax = (uint32_t)((uint32_t)0x20532D4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30764:
    eax = (uint32_t)((uint32_t)0x20532B8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3076B:
    eax = (uint32_t)((uint32_t)0x2053298u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30772:
    eax = (uint32_t)((uint32_t)0x2053278u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30779:
    eax = (uint32_t)((uint32_t)0x2053258u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30780:
    eax = (uint32_t)((uint32_t)0x2053238u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30787:
    eax = (uint32_t)((uint32_t)0x2053218u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3078E:
    eax = (uint32_t)((uint32_t)0x20531F8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30795:
    eax = (uint32_t)((uint32_t)0x20531D8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3079C:
    eax = (uint32_t)((uint32_t)0x20531B8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F307A3:
    eax = (uint32_t)((uint32_t)0x20531A4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F307AA:
    eax = (uint32_t)((uint32_t)0x2053180u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F307B1:
    eax = (uint32_t)((uint32_t)0x2053168u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F307B8:
    eax = (uint32_t)((uint32_t)0x205314Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F307BF:
    eax = (uint32_t)((uint32_t)0x2053134u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F307C6:
    eax = (uint32_t)((uint32_t)0x2053120u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F307CD:
    eax = (uint32_t)((uint32_t)0x2053104u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F307D4:
    eax = (uint32_t)((uint32_t)0x20530ECu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F307DB:
    eax = (uint32_t)((uint32_t)0x20530D8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F307E2:
    eax = (uint32_t)((uint32_t)0x20530C8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F307E9:
    eax = (uint32_t)((uint32_t)0x20530B0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F307F0:
    eax = (uint32_t)((uint32_t)0x205309Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F307F7:
    eax = (uint32_t)((uint32_t)0x2053088u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F307FE:
    eax = (uint32_t)((uint32_t)0x2053070u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F30805:
    eax = (uint32_t)((uint32_t)0x2053064u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1F3080C:
    eax = (uint32_t)((uint32_t)0x205305Cu);
L_1F30811:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F30500u: goto L_1F30500; case 0x1F30511u: goto L_1F30511; case 0x1F30518u: goto L_1F30518; case 0x1F3051Fu: goto L_1F3051F; case 0x1F30526u: goto L_1F30526; case 0x1F3052Du: goto L_1F3052D; case 0x1F30534u: goto L_1F30534; case 0x1F3053Bu: goto L_1F3053B; case 0x1F30542u: goto L_1F30542; case 0x1F30549u: goto L_1F30549; case 0x1F30550u: goto L_1F30550; case 0x1F30557u: goto L_1F30557; case 0x1F3055Eu: goto L_1F3055E; case 0x1F30565u: goto L_1F30565; case 0x1F3056Cu: goto L_1F3056C; case 0x1F30573u: goto L_1F30573; case 0x1F3057Au: goto L_1F3057A; case 0x1F30581u: goto L_1F30581; case 0x1F30588u: goto L_1F30588; case 0x1F3058Fu: goto L_1F3058F; case 0x1F30596u: goto L_1F30596; case 0x1F3059Du: goto L_1F3059D; case 0x1F305A4u: goto L_1F305A4; case 0x1F305ABu: goto L_1F305AB; case 0x1F305B2u: goto L_1F305B2; case 0x1F305B9u: goto L_1F305B9; case 0x1F305C0u: goto L_1F305C0; case 0x1F305C7u: goto L_1F305C7; case 0x1F305CEu: goto L_1F305CE; case 0x1F305D5u: goto L_1F305D5; case 0x1F305DCu: goto L_1F305DC; case 0x1F305E3u: goto L_1F305E3; case 0x1F305EAu: goto L_1F305EA; case 0x1F305F1u: goto L_1F305F1; case 0x1F305F8u: goto L_1F305F8; case 0x1F305FFu: goto L_1F305FF; case 0x1F30606u: goto L_1F30606; case 0x1F3060Du: goto L_1F3060D; case 0x1F30614u: goto L_1F30614; case 0x1F3061Bu: goto L_1F3061B; case 0x1F30622u: goto L_1F30622; case 0x1F30629u: goto L_1F30629; case 0x1F30630u: goto L_1F30630; case 0x1F30637u: goto L_1F30637; case 0x1F3063Eu: goto L_1F3063E; case 0x1F30645u: goto L_1F30645; case 0x1F3064Cu: goto L_1F3064C; case 0x1F30653u: goto L_1F30653; case 0x1F3065Au: goto L_1F3065A; case 0x1F30661u: goto L_1F30661; case 0x1F30668u: goto L_1F30668; case 0x1F3066Fu: goto L_1F3066F; case 0x1F30676u: goto L_1F30676; case 0x1F3067Du: goto L_1F3067D; case 0x1F30684u: goto L_1F30684; case 0x1F3068Bu: goto L_1F3068B; case 0x1F30692u: goto L_1F30692; case 0x1F30699u: goto L_1F30699; case 0x1F306A0u: goto L_1F306A0; case 0x1F306A7u: goto L_1F306A7; case 0x1F306AEu: goto L_1F306AE; case 0x1F306B5u: goto L_1F306B5; case 0x1F306BCu: goto L_1F306BC; case 0x1F306C3u: goto L_1F306C3; case 0x1F306CAu: goto L_1F306CA; case 0x1F306D1u: goto L_1F306D1; case 0x1F306D8u: goto L_1F306D8; case 0x1F306DFu: goto L_1F306DF; case 0x1F306E6u: goto L_1F306E6; case 0x1F306EDu: goto L_1F306ED; case 0x1F306F4u: goto L_1F306F4; case 0x1F306FBu: goto L_1F306FB; case 0x1F30702u: goto L_1F30702; case 0x1F30709u: goto L_1F30709; case 0x1F30710u: goto L_1F30710; case 0x1F30717u: goto L_1F30717; case 0x1F3071Eu: goto L_1F3071E; case 0x1F30725u: goto L_1F30725; case 0x1F3072Cu: goto L_1F3072C; case 0x1F30733u: goto L_1F30733; case 0x1F3073Au: goto L_1F3073A; case 0x1F30741u: goto L_1F30741; case 0x1F30748u: goto L_1F30748; case 0x1F3074Fu: goto L_1F3074F; case 0x1F30756u: goto L_1F30756; case 0x1F3075Du: goto L_1F3075D; case 0x1F30764u: goto L_1F30764; case 0x1F3076Bu: goto L_1F3076B; case 0x1F30772u: goto L_1F30772; case 0x1F30779u: goto L_1F30779; case 0x1F30780u: goto L_1F30780; case 0x1F30787u: goto L_1F30787; case 0x1F3078Eu: goto L_1F3078E; case 0x1F30795u: goto L_1F30795; case 0x1F3079Cu: goto L_1F3079C; case 0x1F307A3u: goto L_1F307A3; case 0x1F307AAu: goto L_1F307AA; case 0x1F307B1u: goto L_1F307B1; case 0x1F307B8u: goto L_1F307B8; case 0x1F307BFu: goto L_1F307BF; case 0x1F307C6u: goto L_1F307C6; case 0x1F307CDu: goto L_1F307CD; case 0x1F307D4u: goto L_1F307D4; case 0x1F307DBu: goto L_1F307DB; case 0x1F307E2u: goto L_1F307E2; case 0x1F307E9u: goto L_1F307E9; case 0x1F307F0u: goto L_1F307F0; case 0x1F307F7u: goto L_1F307F7; case 0x1F307FEu: goto L_1F307FE; case 0x1F30805u: goto L_1F30805; case 0x1F3080Cu: goto L_1F3080C; case 0x1F30811u: goto L_1F30811; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F309D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F309D0:
    c->xmm[0].u[0] = M32((uint32_t)(0x2050668u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0xFFFF0000u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_1F30A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F30A10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30A27u; SPILL(); f_1F4F890(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F30A35;
    goto L_1F30A30;
L_1F30A30:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F30A46;
    goto L_1F30A35;
L_1F30A35:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30A46u; SPILL(); f_1F4FC60(c); RELOAD();
L_1F30A46:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)0x8u);
    if (f.zf) goto L_1F30A68;
    goto L_1F30A54;
L_1F30A54:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204FCC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30A66u; SPILL(); f_1F4FBB0(c); RELOAD();
    goto L_1F30AA8;
L_1F30A68:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F30A77;
    goto L_1F30A71;
L_1F30A71:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F30AB1;
    goto L_1F30A77;
L_1F30A77:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1F30A94;
    goto L_1F30A80;
L_1F30A80:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1F30A8D;
    goto L_1F30A83;
L_1F30A83:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1F30A99;
    goto L_1F30A86;
L_1F30A86:
    ecx = (uint32_t)((uint32_t)0x2051A78u);
    goto L_1F30A99;
L_1F30A8D:
    ecx = (uint32_t)((uint32_t)0x2051A68u);
    goto L_1F30A99;
L_1F30A94:
    ecx = (uint32_t)((uint32_t)0x2051A54u);
L_1F30A99:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204FCC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30AA8u; SPILL(); f_1F4FC60(c); RELOAD();
L_1F30AA8:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F30ABA;
    goto L_1F30AB1;
L_1F30AB1:
    (void)sub32(TL32((uint32_t)(ebx + 0x8u)), (uint32_t)0xFFFF0000u, &f);
    if (f.zf) goto L_1F30AD5;
    goto L_1F30ABA;
L_1F30ABA:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A48u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30ACCu; SPILL(); f_1F4FBB0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F30AE7;
    goto L_1F30AD5;
L_1F30AD5:
    c->xmm[0].u[0] = M32((uint32_t)(0x2050668u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebx + 0xCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F30B05;
    goto L_1F30AE7;
L_1F30AE7:
    fpush(c, (double)MF32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F30AFCu; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F30B0A;
    goto L_1F30B05;
L_1F30B05:
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), edi, &f);
    if (f.zf) goto L_1F30B1C;
    goto L_1F30B0A;
L_1F30B0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30B1Cu; SPILL(); f_1F4FBB0(c); RELOAD();
L_1F30B1C:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1F30B3C;
    goto L_1F30B25;
L_1F30B25:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30B37u; SPILL(); f_1F4FBB0(c); RELOAD();
    goto L_1F30BEF;
L_1F30B3C:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F30B4E;
    goto L_1F30B45;
L_1F30B45:
    (void)sub32(TL32((uint32_t)(ebx + 0x14u)), edi, &f);
    if (f.zf) goto L_1F30BF8;
    goto L_1F30B4E;
L_1F30B4E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30B59u; SPILL(); f_1F4F890(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30B6Cu; SPILL(); f_1F4FC60(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1F30B80:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_1F30BE8;
    goto L_1F30B89;
L_1F30B89:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1F30C50u)); goto L_dispatch; }
L_1F30B90:
    edi = (uint32_t)((uint32_t)0x2051B70u);
    goto L_1F30BAA;
L_1F30B97:
    edi = (uint32_t)((uint32_t)0x2051B5Cu);
    goto L_1F30BAA;
L_1F30B9E:
    edi = (uint32_t)((uint32_t)0x2051B44u);
    goto L_1F30BAA;
L_1F30BA5:
    edi = (uint32_t)((uint32_t)0x2051B2Cu);
L_1F30BAA:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F30BB5u; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F30BD4;
    goto L_1F30BBC;
L_1F30BBC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x14u)) & edx), &f);
    if (f.zf) goto L_1F30BC9;
    goto L_1F30BC4;
L_1F30BC4:
    eax = (uint32_t)((uint32_t)0x1u);
L_1F30BC9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30BD4u; SPILL(); f_1F4FB60(c); RELOAD();
L_1F30BD4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F30B80;
    goto L_1F30BE8;
L_1F30BE8:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30BEFu; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F30BEF:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F30C0A;
    goto L_1F30BF8;
L_1F30BF8:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebx + 0x18u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F30C28;
    goto L_1F30C0A;
L_1F30C0A:
    fpush(c, (double)MF32((uint32_t)(ebx + 0x18u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F30C1Fu; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F30C2E;
    goto L_1F30C28;
L_1F30C28:
    (void)sub32(TL32((uint32_t)(ebx + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F30C40;
    goto L_1F30C2E;
L_1F30C2E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20539F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30C40u; SPILL(); f_1F4FBB0(c); RELOAD();
L_1F30C40:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30C47u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F30A10u: goto L_1F30A10; case 0x1F30A30u: goto L_1F30A30; case 0x1F30A35u: goto L_1F30A35; case 0x1F30A46u: goto L_1F30A46; case 0x1F30A54u: goto L_1F30A54; case 0x1F30A68u: goto L_1F30A68; case 0x1F30A71u: goto L_1F30A71; case 0x1F30A77u: goto L_1F30A77; case 0x1F30A80u: goto L_1F30A80; case 0x1F30A83u: goto L_1F30A83; case 0x1F30A86u: goto L_1F30A86; case 0x1F30A8Du: goto L_1F30A8D; case 0x1F30A94u: goto L_1F30A94; case 0x1F30A99u: goto L_1F30A99; case 0x1F30AA8u: goto L_1F30AA8; case 0x1F30AB1u: goto L_1F30AB1; case 0x1F30ABAu: goto L_1F30ABA; case 0x1F30AD5u: goto L_1F30AD5; case 0x1F30AE7u: goto L_1F30AE7; case 0x1F30B05u: goto L_1F30B05; case 0x1F30B0Au: goto L_1F30B0A; case 0x1F30B1Cu: goto L_1F30B1C; case 0x1F30B25u: goto L_1F30B25; case 0x1F30B3Cu: goto L_1F30B3C; case 0x1F30B45u: goto L_1F30B45; case 0x1F30B4Eu: goto L_1F30B4E; case 0x1F30B80u: goto L_1F30B80; case 0x1F30B89u: goto L_1F30B89; case 0x1F30B90u: goto L_1F30B90; case 0x1F30B97u: goto L_1F30B97; case 0x1F30B9Eu: goto L_1F30B9E; case 0x1F30BA5u: goto L_1F30BA5; case 0x1F30BAAu: goto L_1F30BAA; case 0x1F30BBCu: goto L_1F30BBC; case 0x1F30BC4u: goto L_1F30BC4; case 0x1F30BC9u: goto L_1F30BC9; case 0x1F30BD4u: goto L_1F30BD4; case 0x1F30BE8u: goto L_1F30BE8; case 0x1F30BEFu: goto L_1F30BEF; case 0x1F30BF8u: goto L_1F30BF8; case 0x1F30C0Au: goto L_1F30C0A; case 0x1F30C28u: goto L_1F30C28; case 0x1F30C2Eu: goto L_1F30C2E; case 0x1F30C40u: goto L_1F30C40; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F30C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F30C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30C88u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F30E03;
    goto L_1F30C90;
L_1F30C90:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30C9Fu; SPILL(); f_1F4C5E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204FCC8u; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1F30CC2;
    goto L_1F30CAF;
L_1F30CAF:
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30CBAu; SPILL(); f_1F4C520(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edx));
    goto L_1F30CE4;
L_1F30CC2:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1F30CD4u; SPILL(); f_1F4C5E0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F30CE1u; SPILL(); f_1F2F330(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1F30CE4:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A48u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30CF6u; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A34u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30D08u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A20u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebx + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30D1Au; SPILL(); f_1F4C520(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_1F30D40;
    goto L_1F30D25;
L_1F30D25:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F30D35u; SPILL(); f_1F4C520(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(ecx));
    goto L_1F30DD8;
L_1F30D40:
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F30D4Cu; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F30DD8;
    goto L_1F30D54;
L_1F30D54:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1F30D64:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_1F30DD0;
    goto L_1F30D6D;
L_1F30D6D:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1F30E0Cu)); goto L_dispatch; }
L_1F30D74:
    edi = (uint32_t)((uint32_t)0x2051B70u);
    goto L_1F30D8E;
L_1F30D7B:
    edi = (uint32_t)((uint32_t)0x2051B5Cu);
    goto L_1F30D8E;
L_1F30D82:
    edi = (uint32_t)((uint32_t)0x2051B44u);
    goto L_1F30D8E;
L_1F30D89:
    edi = (uint32_t)((uint32_t)0x2051B2Cu);
L_1F30D8E:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F30D99u; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F30DBC;
    goto L_1F30DA0;
L_1F30DA0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1F30DB0u; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F30DBC;
    goto L_1F30DB6;
L_1F30DB6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x14u)) | eax), &f)));
L_1F30DBC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F30D64;
    goto L_1F30DD0;
L_1F30DD0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30DD7u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1F30DD8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A04u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebx + 0x18u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30DEAu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20539F8u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30DFCu; SPILL(); f_1F4C520(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F30E03u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F30E03:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F30C70u: goto L_1F30C70; case 0x1F30C90u: goto L_1F30C90; case 0x1F30CAFu: goto L_1F30CAF; case 0x1F30CC2u: goto L_1F30CC2; case 0x1F30CE4u: goto L_1F30CE4; case 0x1F30D25u: goto L_1F30D25; case 0x1F30D40u: goto L_1F30D40; case 0x1F30D54u: goto L_1F30D54; case 0x1F30D64u: goto L_1F30D64; case 0x1F30D6Du: goto L_1F30D6D; case 0x1F30D74u: goto L_1F30D74; case 0x1F30D7Bu: goto L_1F30D7B; case 0x1F30D82u: goto L_1F30D82; case 0x1F30D89u: goto L_1F30D89; case 0x1F30D8Eu: goto L_1F30D8E; case 0x1F30DA0u: goto L_1F30DA0; case 0x1F30DB6u: goto L_1F30DB6; case 0x1F30DBCu: goto L_1F30DBC; case 0x1F30DD0u: goto L_1F30DD0; case 0x1F30DD8u: goto L_1F30DD8; case 0x1F30E03u: goto L_1F30E03; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F30E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F30E30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x18u)));
    MF32((uint32_t)(ecx + 0x18u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F30E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F30E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    MF32((uint32_t)(eax + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F30EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F30EB0:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_1F30ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F30ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F30EE8u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F31038;
    goto L_1F30EF0;
L_1F30EF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F30F00u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A90u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F30F12u; SPILL(); f_1F4C5E0(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A88u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebx + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F30F25u; SPILL(); f_1F4DF50(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A7Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F30F36u; SPILL(); f_1F4E220(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1F30F5B;
    goto L_1F30F3F;
L_1F30F3F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F30F50u; SPILL(); f_1F4C520(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebx + 0x28u), (uint32_t)(edx));
    goto L_1F3100C;
L_1F30F5B:
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F30F69u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F3100C;
    goto L_1F30F71;
L_1F30F71:
    TS32((uint32_t)(ebx + 0x28u), (uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(edi);
L_1F30F80:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3Fu, &f);
    if ((!f.cf && !f.zf)) goto L_1F31005;
    goto L_1F30F89;
L_1F30F89:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x1F3105Cu)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x1F31040u)); goto L_dispatch; }
L_1F30F97:
    esi = (uint32_t)((uint32_t)0x2051C04u);
    goto L_1F30FBF;
L_1F30F9E:
    esi = (uint32_t)((uint32_t)0x2051BECu);
    goto L_1F30FBF;
L_1F30FA5:
    esi = (uint32_t)((uint32_t)0x2051BD4u);
    goto L_1F30FBF;
L_1F30FAC:
    esi = (uint32_t)((uint32_t)0x2051BBCu);
    goto L_1F30FBF;
L_1F30FB3:
    esi = (uint32_t)((uint32_t)0x2051BACu);
    goto L_1F30FBF;
L_1F30FBA:
    esi = (uint32_t)((uint32_t)0x2051B8Cu);
L_1F30FBF:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F30FCAu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F30FED;
    goto L_1F30FD1;
L_1F30FD1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1F30FE1u; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F30FED;
    goto L_1F30FE7;
L_1F30FE7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebx + 0x28u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x28u)) | edx), &f)));
L_1F30FED:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F30F80;
    goto L_1F31005;
L_1F31005:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3100Cu; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F3100C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A6Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebx + 0x2Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3101Eu; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A60u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31030u; SPILL(); f_1F4DD80(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31037u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1F31038:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F30ED0u: goto L_1F30ED0; case 0x1F30EF0u: goto L_1F30EF0; case 0x1F30F3Fu: goto L_1F30F3F; case 0x1F30F5Bu: goto L_1F30F5B; case 0x1F30F71u: goto L_1F30F71; case 0x1F30F80u: goto L_1F30F80; case 0x1F30F89u: goto L_1F30F89; case 0x1F30F97u: goto L_1F30F97; case 0x1F30F9Eu: goto L_1F30F9E; case 0x1F30FA5u: goto L_1F30FA5; case 0x1F30FACu: goto L_1F30FAC; case 0x1F30FB3u: goto L_1F30FB3; case 0x1F30FBAu: goto L_1F30FBA; case 0x1F30FBFu: goto L_1F30FBF; case 0x1F30FD1u: goto L_1F30FD1; case 0x1F30FE7u: goto L_1F30FE7; case 0x1F30FEDu: goto L_1F30FED; case 0x1F31005u: goto L_1F31005; case 0x1F3100Cu: goto L_1F3100C; case 0x1F31038u: goto L_1F31038; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F3105C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F3105C:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x6u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, (uint32_t)0xCCCCCCCCu, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(edx));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1F310B6u; SPILL(); f_1F118B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F310A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F310A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(edx));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1F310B6u; SPILL(); f_1F118B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F310C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F310C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x1F310D6u; SPILL(); f_1F0F800(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F310E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F310E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F310F8u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F311DC;
    goto L_1F31100;
L_1F31100:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31111u; SPILL(); f_1F4DF50(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A7Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31122u; SPILL(); f_1F4E220(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_1F31152;
    goto L_1F3112D;
L_1F3112D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3113Cu; SPILL(); f_1F4C520(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1F31149u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1F31152:
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3115Eu; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F311D4;
    goto L_1F31162;
L_1F31162:
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edi));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1F31170:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1F3118B;
    goto L_1F31175;
L_1F31175:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1F31184;
    goto L_1F31178;
L_1F31178:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1F311CD;
    goto L_1F3117D;
L_1F3117D:
    esi = (uint32_t)((uint32_t)0x2051C5Cu);
    goto L_1F31190;
L_1F31184:
    esi = (uint32_t)((uint32_t)0x2051C44u);
    goto L_1F31190;
L_1F3118B:
    esi = (uint32_t)((uint32_t)0x2051C30u);
L_1F31190:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3119Bu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F311BC;
    goto L_1F311A2;
L_1F311A2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1F311B3u; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F311BC;
    goto L_1F311B9;
L_1F311B9:
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x20u)) | edi), &f)));
L_1F311BC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(rol32(edi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F31170;
    goto L_1F311CD;
L_1F311CD:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F311D4u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F311D4:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F311DBu; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1F311DC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F311F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F311F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1F31206u; SPILL(); f_1F11DA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F31210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x1F31226u; SPILL(); f_1F0FB50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F31230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31247u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F31359;
    goto L_1F3124F;
L_1F3124F:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31261u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A90u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x2Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31273u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053B10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31285u; SPILL(); f_1F4DB70(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053AF8u; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1F312A8;
    goto L_1F31295;
L_1F31295:
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F312A0u; SPILL(); f_1F4C520(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)(edx));
    goto L_1F312CA;
L_1F312A8:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1F312BAu; SPILL(); f_1F4C5E0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F312C7u; SPILL(); f_1F2F470(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1F312CA:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053ADCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F312DCu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053AD0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x48u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F312EEu; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053AC0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x4Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31300u; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053AB4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31312u; SPILL(); f_1F4DD80(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053AA0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31324u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A6Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x64u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31336u; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A60u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x68u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31348u; SPILL(); f_1F4DD80(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31352u; SPILL(); f_1F310E0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31359u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F31359:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F31360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(eax));
    fpush(c, (double)MF32((uint32_t)(edi + 0x28u)));
    MF32((uint32_t)(esi + 0x44u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(edi + 0x30u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    MF32((uint32_t)(esi + 0x60u)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F31389u; SPILL(); f_1F11960(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ecx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F31398u; SPILL(); f_1F11DA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F313A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F313A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1F313BDu; SPILL(); f_1F0FB50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(esi + 0x44u)));
    MF32((uint32_t)(edi + 0x28u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(esi + 0x60u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    MF32((uint32_t)(edi + 0x30u)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F313D8u; SPILL(); f_1F0F870(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F313E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F313E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F313F7u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F31527;
    goto L_1F313FF;
L_1F313FF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3140Fu; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A90u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31421u; SPILL(); f_1F4C5E0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053B58u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31434u; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053B4Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31445u; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053B40u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31456u; SPILL(); f_1F4DB70(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053B30u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x20u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31467u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053B24u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31478u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053AA0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x28u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31489u; SPILL(); f_1F4C580(c); RELOAD();
    ecx = (uint32_t)(edi);
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1F314B6;
    goto L_1F31493;
L_1F31493:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F314A2u; SPILL(); f_1F4C520(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1F314AFu; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1F314B6:
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F314C2u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F3151F;
    goto L_1F314C6;
L_1F314C6:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)0x1u);
L_1F314D1:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1F31518;
    goto L_1F314D6;
L_1F314D6:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2051C70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F314E5u; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F3150A;
    goto L_1F314EC;
L_1F314EC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2051C70u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1F31500u; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F3150A;
    goto L_1F31506;
L_1F31506:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x2Cu)) | (uint32_t)0x1u), &f)));
L_1F3150A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F314D1;
    goto L_1F31518;
L_1F31518:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3151Fu; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F3151F:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31526u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1F31527:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F31530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x14u)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x1Cu)));
    MF32((uint32_t)(ecx + 0x28u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1F31563u; SPILL(); f_1F11E00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F31570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    MF32((uint32_t)(eax + 0x14u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(eax + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x28u)));
    MF32((uint32_t)(eax + 0x1Cu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x1F315A3u; SPILL(); f_1F0FBB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F315B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F315B0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_1F315D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F315D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F315E5u; SPILL(); f_1F4F890(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F3160D;
    goto L_1F315EC;
L_1F315EC:
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F3160D;
    goto L_1F315F5;
L_1F315F5:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F31602u; SPILL(); f_1F4AA20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3160Du; SPILL(); f_1F4FC60(c); RELOAD();
L_1F3160D:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F3161B;
    goto L_1F31616;
L_1F31616:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F31635;
    goto L_1F3161B;
L_1F3161B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053B90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3162Cu; SPILL(); f_1F4FC60(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F3163B;
    goto L_1F31635;
L_1F31635:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F31656;
    goto L_1F3163B;
L_1F3163B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053B7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3164Du; SPILL(); f_1F4FBB0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F3165C;
    goto L_1F31656;
L_1F31656:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F31677;
    goto L_1F3165C;
L_1F3165C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053B74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3166Eu; SPILL(); f_1F4FB60(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F3167D;
    goto L_1F31677;
L_1F31677:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F31698;
    goto L_1F3167D;
L_1F3167D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053B68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3168Fu; SPILL(); f_1F4FB60(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F3169E;
    goto L_1F31698;
L_1F31698:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F316B0;
    goto L_1F3169E;
L_1F3169E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053B60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F316B0u; SPILL(); f_1F4FB60(c); RELOAD();
L_1F316B0:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F316B7u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F316C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F316C0:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_1F316E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F316E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F316F5u; SPILL(); f_1F4F890(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F3171D;
    goto L_1F316FC;
L_1F316FC:
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F3171D;
    goto L_1F31705;
L_1F31705:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F31712u; SPILL(); f_1F4AA20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3171Du; SPILL(); f_1F4FC60(c); RELOAD();
L_1F3171D:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F3172D;
    goto L_1F31726;
L_1F31726:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi)), &f);
    if (f.zf) goto L_1F31748;
    goto L_1F3172D;
L_1F3172D:
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053BC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3173Fu; SPILL(); f_1F50250(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F31750;
    goto L_1F31748;
L_1F31748:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x2u)), &f);
    if (f.zf) goto L_1F3176C;
    goto L_1F31750;
L_1F31750:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053BB8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31763u; SPILL(); f_1F50250(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F31779;
    goto L_1F3176C;
L_1F3176C:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F31797;
    goto L_1F31779;
L_1F31779:
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053BACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F3178Eu; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F317A4;
    goto L_1F31797;
L_1F31797:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F317B9;
    goto L_1F317A4;
L_1F317A4:
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053BA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F317B9u; SPILL(); f_1F4FC00(c); RELOAD();
L_1F317B9:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F317C0u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F317D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F317D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F317E8u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F318ED;
    goto L_1F317F0;
L_1F317F0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x28u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31803u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A90u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebx + 0x2Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31815u; SPILL(); f_1F4C5E0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053BF4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31828u; SPILL(); f_1F4DB70(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053BE4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31839u; SPILL(); f_1F4DB70(c); RELOAD();
    TS32((uint32_t)(ebx + 0x50u), (uint32_t)(edi));
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_1F3185E;
    goto L_1F31847;
L_1F31847:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053BD8u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F31856u; SPILL(); f_1F4C520(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebx + 0x50u), (uint32_t)(eax));
    goto L_1F318C9;
L_1F3185E:
    { uint32_t v_ = 0x2053BD8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3186Au; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F318C9;
    goto L_1F3186E;
L_1F3186E:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x1u);
L_1F31876:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3187Cu; SPILL(); f_1F2F4F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F318C2;
    goto L_1F31886;
L_1F31886:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F31891u; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F318B4;
    goto L_1F31898;
L_1F31898:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1F318ABu; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F318B4;
    goto L_1F318B1;
L_1F318B1:
    TS32((uint32_t)(ebx + 0x50u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x50u)) | edi), &f)));
L_1F318B4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(rol32(edi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F31876;
    goto L_1F318C2;
L_1F318C2:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F318C9u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F318C9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053BC8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F318DBu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F318E5u; SPILL(); f_1F310E0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F318ECu; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1F318ED:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F31900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(edi + 0x2Cu)));
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esi + 0x54u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F3191Du; SPILL(); f_1F11E30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1F3192Cu; SPILL(); f_1F11DA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F31940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1F3195Du; SPILL(); f_1F0FB50(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esi + 0x54u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(edi + 0x2Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F3196Cu; SPILL(); f_1F0FBE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F31980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31995u; SPILL(); f_1F4F890(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F319BD;
    goto L_1F3199C;
L_1F3199C:
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F319BD;
    goto L_1F319A5;
L_1F319A5:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F319B2u; SPILL(); f_1F4AA20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F319BDu; SPILL(); f_1F4FC60(c); RELOAD();
L_1F319BD:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F319CB;
    goto L_1F319C6;
L_1F319C6:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F319E5;
    goto L_1F319CB;
L_1F319CB:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F319DCu; SPILL(); f_1F4FBB0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F319EB;
    goto L_1F319E5;
L_1F319E5:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F31A06;
    goto L_1F319EB;
L_1F319EB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F319FDu; SPILL(); f_1F4FBB0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F31A0C;
    goto L_1F31A06;
L_1F31A06:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F31A27;
    goto L_1F31A0C;
L_1F31A0C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C0Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31A1Eu; SPILL(); f_1F4FBB0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F31A2D;
    goto L_1F31A27;
L_1F31A27:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F31A3F;
    goto L_1F31A2D;
L_1F31A2D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31A3Fu; SPILL(); f_1F4FBB0(c); RELOAD();
L_1F31A3F:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31A46u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F31A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31A50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31A67u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F31AB7;
    goto L_1F31A6B;
L_1F31A6B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31A7Au; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C14u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31A8Cu; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C0Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31A9Eu; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C04u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31AB0u; SPILL(); f_1F4C520(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31AB7u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F31AB7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F31AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31AC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F31AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31AE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F31B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31B00:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_1F31B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31B10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31B2Bu; SPILL(); f_1F4F890(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F31B53;
    goto L_1F31B32;
L_1F31B32:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F31B53;
    goto L_1F31B3B;
L_1F31B3B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F31B48u; SPILL(); f_1F4AA20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31B53u; SPILL(); f_1F4FC60(c); RELOAD();
L_1F31B53:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F31B63;
    goto L_1F31B5C;
L_1F31B5C:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi)), &f);
    if (f.zf) goto L_1F31B7E;
    goto L_1F31B63;
L_1F31B63:
    ecx = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31B75u; SPILL(); f_1F50250(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F31B86;
    goto L_1F31B7E;
L_1F31B7E:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(edi + 0x2u)), &f);
    if (f.zf) goto L_1F31B99;
    goto L_1F31B86;
L_1F31B86:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31B99u; SPILL(); f_1F50250(c); RELOAD();
L_1F31B99:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1F31BC3;
    goto L_1F31BA2;
L_1F31BA2:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31BB4u; SPILL(); f_1F4FBB0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31BBBu; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1F31BC3:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F31BD4;
    goto L_1F31BCC;
L_1F31BCC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (f.zf) goto L_1F31C4F;
    goto L_1F31BD4;
L_1F31BD4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x44u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31BDFu; SPILL(); f_1F4F890(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31BF2u; SPILL(); f_1F4FC60(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1F31C00:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F31C06u; SPILL(); f_1F2FD60(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1F31C47;
    goto L_1F31C0F;
L_1F31C0F:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F31C1Au; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F31C39;
    goto L_1F31C21;
L_1F31C21:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & edi), &f);
    if (f.zf) goto L_1F31C2E;
    goto L_1F31C29;
L_1F31C29:
    eax = (uint32_t)((uint32_t)0x1u);
L_1F31C2E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31C39u; SPILL(); f_1F4FB60(c); RELOAD();
L_1F31C39:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(rol32(edi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F31C00;
    goto L_1F31C47;
L_1F31C47:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31C4Eu; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1F31C4F:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31C56u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F31C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31C60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31C78u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F31D4C;
    goto L_1F31C80;
L_1F31C80:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31C8Fu; SPILL(); f_1F4C4C0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C24u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x2u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31CA1u; SPILL(); f_1F4C4C0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_1F31CD1;
    goto L_1F31CAC;
L_1F31CAC:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F31CBCu; SPILL(); f_1F4C520(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1F31CC9u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1F31CD1:
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x44u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F31CDDu; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F31D45;
    goto L_1F31CE1;
L_1F31CE1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1F31CF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F31CF6u; SPILL(); f_1F2FD60(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1F31D39;
    goto L_1F31CFF;
L_1F31CFF:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F31D0Au; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F31D2B;
    goto L_1F31D11;
L_1F31D11:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1F31D22u; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F31D2B;
    goto L_1F31D28;
L_1F31D28:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) | esi), &f)));
L_1F31D2B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(rol32(esi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F31CF0;
    goto L_1F31D39;
L_1F31D39:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x1F31D41u; SPILL(); f_1F4CBD0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1F31D45:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31D4Cu; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F31D4C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F31D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x13u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31D75u; SPILL(); f_1F4F890(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F31D9D;
    goto L_1F31D7C;
L_1F31D7C:
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F31D9D;
    goto L_1F31D85;
L_1F31D85:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F31D92u; SPILL(); f_1F4AA20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31D9Du; SPILL(); f_1F4FC60(c); RELOAD();
L_1F31D9D:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F31DAB;
    goto L_1F31DA6;
L_1F31DA6:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F31DC5;
    goto L_1F31DAB;
L_1F31DAB:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31DBCu; SPILL(); f_1F4FBB0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F31DCB;
    goto L_1F31DC5;
L_1F31DC5:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F31DE6;
    goto L_1F31DCB;
L_1F31DCB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31DDDu; SPILL(); f_1F4FBB0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F31DEC;
    goto L_1F31DE6;
L_1F31DE6:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F31E07;
    goto L_1F31DEC;
L_1F31DEC:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31DFEu; SPILL(); f_1F4FBB0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F31E0D;
    goto L_1F31E07;
L_1F31E07:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F31E28;
    goto L_1F31E0D;
L_1F31E0D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31E1Fu; SPILL(); f_1F4FBB0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F31E2E;
    goto L_1F31E28;
L_1F31E28:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F31E40;
    goto L_1F31E2E;
L_1F31E2E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31E40u; SPILL(); f_1F4FBB0(c); RELOAD();
L_1F31E40:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F31E47u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F31E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31E50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x13u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31E67u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F31EC9;
    goto L_1F31E6B;
L_1F31E6B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31E7Au; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C68u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31E8Cu; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C54u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31E9Eu; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31EB0u; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C34u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31EC2u; SPILL(); f_1F4C520(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31EC9u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F31EC9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F31ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F31F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F31F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F31F20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31F38u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F3219A;
    goto L_1F31F40;
L_1F31F40:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31F50u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A90u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31F62u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = 0x2053D2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31F74u; SPILL(); f_1F4C460(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053D1Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31F86u; SPILL(); f_1F4C4C0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053D0Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31F99u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053CFCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31FAAu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F9F0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x18u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31FBBu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053CE8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31FCCu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053CD8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31FDDu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053CC4u; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1F31FFE;
    goto L_1F31FEB;
L_1F31FEB:
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F31FF6u; SPILL(); f_1F4C520(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(eax));
    goto L_1F3201C;
L_1F31FFE:
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F3200Cu; SPILL(); f_1F4C5E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(edi + 0x24u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F32019u; SPILL(); f_1F2F8E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1F3201C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053CACu; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1F3203D;
    goto L_1F3202A;
L_1F3202A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32035u; SPILL(); f_1F4C520(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(edx));
    goto L_1F3205B;
L_1F3203D:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F3204Bu; SPILL(); f_1F4C5E0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F32058u; SPILL(); f_1F2F8E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1F3205B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C9Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3206Cu; SPILL(); f_1F4C6F0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1F32090;
    goto L_1F32074;
L_1F32074:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32085u; SPILL(); f_1F4C520(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)(edx));
    goto L_1F32141;
L_1F32090:
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3209Eu; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F32141;
    goto L_1F320A6;
L_1F320A6:
    TS32((uint32_t)(edi + 0x38u), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x1u);
L_1F320B3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_1F32138;
    goto L_1F320BC;
L_1F320BC:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x1F321C0u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x1F321A4u)); goto L_dispatch; }
L_1F320CA:
    ebx = (uint32_t)((uint32_t)0x2052058u);
    goto L_1F320F2;
L_1F320D1:
    ebx = (uint32_t)((uint32_t)0x2052048u);
    goto L_1F320F2;
L_1F320D8:
    ebx = (uint32_t)((uint32_t)0x2052038u);
    goto L_1F320F2;
L_1F320DF:
    ebx = (uint32_t)((uint32_t)0x2052028u);
    goto L_1F320F2;
L_1F320E6:
    ebx = (uint32_t)((uint32_t)0x2052010u);
    goto L_1F320F2;
L_1F320ED:
    ebx = (uint32_t)((uint32_t)0x2051FF0u);
L_1F320F2:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F320FDu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F32120;
    goto L_1F32104;
L_1F32104:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1F32114u; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F32120;
    goto L_1F3211A;
L_1F3211A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x38u)) | edx), &f)));
L_1F32120:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F320B3;
    goto L_1F32138;
L_1F32138:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3213Fu; SPILL(); f_1F4CBD0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
L_1F32141:
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), ebx, &f);
    if (f.zf) goto L_1F32192;
    goto L_1F32146;
L_1F32146:
    { uint32_t v_ = 0x2053C94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(add32(edi, (uint32_t)0x3Cu, &f));
    esp -= 4; M32(esp) = 0x1F32157u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F32192;
    goto L_1F3215B;
L_1F3215B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F5B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32169u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C8Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3217Au; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C80u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3218Bu; SPILL(); f_1F4C580(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32192u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F32192:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32199u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1F3219A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F31F20u: goto L_1F31F20; case 0x1F31F40u: goto L_1F31F40; case 0x1F31FEBu: goto L_1F31FEB; case 0x1F31FFEu: goto L_1F31FFE; case 0x1F3201Cu: goto L_1F3201C; case 0x1F3202Au: goto L_1F3202A; case 0x1F3203Du: goto L_1F3203D; case 0x1F3205Bu: goto L_1F3205B; case 0x1F32074u: goto L_1F32074; case 0x1F32090u: goto L_1F32090; case 0x1F320A6u: goto L_1F320A6; case 0x1F320B3u: goto L_1F320B3; case 0x1F320BCu: goto L_1F320BC; case 0x1F320CAu: goto L_1F320CA; case 0x1F320D1u: goto L_1F320D1; case 0x1F320D8u: goto L_1F320D8; case 0x1F320DFu: goto L_1F320DF; case 0x1F320E6u: goto L_1F320E6; case 0x1F320EDu: goto L_1F320ED; case 0x1F320F2u: goto L_1F320F2; case 0x1F32104u: goto L_1F32104; case 0x1F3211Au: goto L_1F3211A; case 0x1F32120u: goto L_1F32120; case 0x1F32138u: goto L_1F32138; case 0x1F32141u: goto L_1F32141; case 0x1F32146u: goto L_1F32146; case 0x1F3215Bu: goto L_1F3215B; case 0x1F32192u: goto L_1F32192; case 0x1F3219Au: goto L_1F3219A; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F321C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F321C0:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x6u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8BEC8B55u, &f));
    ebp = (uint32_t)(inc32(ebp, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ebx)), &f));
    TS8((uint32_t)(eax + 0xFFFFFFD9u), (uint8_t)(add8(TL8((uint32_t)(eax + 0xFFFFFFD9u)), ((uint8_t)edx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS8((uint32_t)(ecx + 0xFFFFFFD9u), (uint8_t)(adc8(TL8((uint32_t)(ecx + 0xFFFFFFD9u)), ((uint8_t)edx), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xD9u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)eax), (uint8_t)0xD9u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ebx)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ecx), ((uint8_t)ebx), &f));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xD9u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)eax), (uint8_t)0xD9u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)ecx), ((uint8_t)ebx), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS8((uint32_t)(ebx + 0x51892450u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0x51892450u)) & ((uint8_t)ecx)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8Bu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x40D92851u), (uint8_t)(sub8(TL8((uint32_t)(ecx + 0x40D92851u)), ((uint8_t)ecx), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)eax), (uint8_t)0xD9u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0xD9u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ecx), ((uint8_t)ebx), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)ebx)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)eax), (uint8_t)0xD9u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x8Bu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x4D8B3851u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4D8B3851u)) & ((uint8_t)ecx)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xE8u), &f));
    /* bcd aas */
    ebp = (uint32_t)(sar32(ebp, ((uint8_t)ecx), &f));
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFC2u)); esp -= 4; M32(esp) = 0x1F32233u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)eax)), &f)));
    SPILL(); rt_int3(c, 0x1F32235u);
    { SPILL(); rt_call(c, 0x1F32236u); return; }
}

void f_1F321E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F321E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(ecx + 0x10u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(ecx + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(ecx + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x14u)));
    MF32((uint32_t)(ecx + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x18u)));
    MF32((uint32_t)(ecx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x1Cu)));
    MF32((uint32_t)(ecx + 0x34u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1F32231u; SPILL(); f_1F0F570(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    MF32((uint32_t)(eax + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x2Cu)));
    MF32((uint32_t)(eax + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x30u)));
    MF32((uint32_t)(eax + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x34u)));
    MF32((uint32_t)(eax + 0x1Cu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x1F32291u; SPILL(); f_1F0F5A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F322A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F322A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F322B8u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F32475;
    goto L_1F322C0;
L_1F322C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053DD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F322D1u; SPILL(); f_1F4C800(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053DBCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x30u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F322E2u; SPILL(); f_1F4C6F0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F964u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x3Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F322F3u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053DACu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32304u; SPILL(); f_1F4C6F0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053D9Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32315u; SPILL(); f_1F4C6F0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053D8Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x58u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32326u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F6D8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32337u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F6C8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32348u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F6B4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x64u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32359u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053D78u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x68u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3236Au; SPILL(); f_1F4C580(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1F3238B;
    goto L_1F32372;
L_1F32372:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32383u; SPILL(); f_1F4C520(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x6Cu), (uint32_t)(edx));
    goto L_1F323FB;
L_1F3238B:
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32399u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F323FB;
    goto L_1F3239D;
L_1F3239D:
    TS32((uint32_t)(edi + 0x6Cu), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)0x1u);
L_1F323A8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F323AEu; SPILL(); f_1F2F980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F323F4;
    goto L_1F323B8;
L_1F323B8:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F323C3u; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F323E6;
    goto L_1F323CA;
L_1F323CA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F323DDu; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F323E6;
    goto L_1F323E3;
L_1F323E3:
    TS32((uint32_t)(edi + 0x6Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x6Cu)) | ebx), &f)));
L_1F323E6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F323A8;
    goto L_1F323F4;
L_1F323F4:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F323FBu; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F323FB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F6A0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x70u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3240Du; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F688u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3241Fu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F670u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32431u; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053D60u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x7Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32443u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053D48u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32458u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053D38u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x84u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3246Du; SPILL(); f_1F4C580(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32474u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1F32475:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32480:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)(edx);
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(edx + 0x24u)));
    MF32((uint32_t)(eax + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x28u)));
    MF32((uint32_t)(eax + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x2Cu)));
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x30u)));
    MF32((uint32_t)(eax + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x34u)));
    MF32((uint32_t)(eax + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x38u)));
    MF32((uint32_t)(eax + 0x38u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    fpush(c, (double)MF32((uint32_t)(edx + 0x3Cu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(eax + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x40u)));
    MF32((uint32_t)(eax + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x44u)));
    MF32((uint32_t)(eax + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x48u)));
    MF32((uint32_t)(eax + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x4Cu)));
    MF32((uint32_t)(eax + 0x4Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x50u)));
    MF32((uint32_t)(eax + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x54u)));
    MF32((uint32_t)(eax + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x58u)));
    MF32((uint32_t)(eax + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x5Cu)));
    MF32((uint32_t)(eax + 0x5Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x60u)));
    MF32((uint32_t)(eax + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x64u)));
    MF32((uint32_t)(eax + 0x64u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x68u)));
    MF32((uint32_t)(eax + 0x68u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    TS32((uint32_t)(eax + 0x6Cu), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(edx + 0x70u)));
    MF32((uint32_t)(eax + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x74u)));
    MF32((uint32_t)(eax + 0x74u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x78u)));
    TS32((uint32_t)(eax + 0x78u), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(edx + 0x84u)));
    MF32((uint32_t)(eax + 0x7Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x7Cu)));
    MF32((uint32_t)(eax + 0x80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x80u)));
    MF32((uint32_t)(eax + 0x84u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x24u)));
    MF32((uint32_t)(edx + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x28u)));
    MF32((uint32_t)(edx + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(edx + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x30u)));
    MF32((uint32_t)(edx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x34u)));
    MF32((uint32_t)(edx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x38u)));
    MF32((uint32_t)(edx + 0x38u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    fpush(c, (double)MF32((uint32_t)(eax + 0x3Cu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(edx + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x40u)));
    MF32((uint32_t)(edx + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x44u)));
    MF32((uint32_t)(edx + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x48u)));
    MF32((uint32_t)(edx + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4Cu)));
    MF32((uint32_t)(edx + 0x4Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x50u)));
    MF32((uint32_t)(edx + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x54u)));
    MF32((uint32_t)(edx + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x58u)));
    MF32((uint32_t)(edx + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x5Cu)));
    MF32((uint32_t)(edx + 0x5Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x60u)));
    MF32((uint32_t)(edx + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x64u)));
    MF32((uint32_t)(edx + 0x64u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x68u)));
    MF32((uint32_t)(edx + 0x68u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    TS32((uint32_t)(edx + 0x6Cu), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x70u)));
    MF32((uint32_t)(edx + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x74u)));
    MF32((uint32_t)(edx + 0x74u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    TS32((uint32_t)(edx + 0x78u), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x7Cu)));
    MF32((uint32_t)(edx + 0x84u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x80u)));
    MF32((uint32_t)(edx + 0x7Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x84u)));
    MF32((uint32_t)(edx + 0x80u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x1Eu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32617u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F32679;
    goto L_1F3261B;
L_1F3261B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3262Au; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E10u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3263Cu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E00u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3264Eu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053DF0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32660u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053DE0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32672u; SPILL(); f_1F4C580(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32679u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F32679:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32693u; SPILL(); f_1F4ACC0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F326A0u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F3293A;
    goto L_1F326A8;
L_1F326A8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F326B8u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204FBBCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F326CAu; SPILL(); f_1F4C5E0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053EA4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebx + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F326DDu; SPILL(); f_1F4C800(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_1F326FF;
    goto L_1F326E8;
L_1F326E8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E98u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F326F7u; SPILL(); f_1F4C520(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(ecx));
    goto L_1F32773;
L_1F326FF:
    { uint32_t v_ = 0x2053E98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3270Bu; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F32773;
    goto L_1F3270F;
L_1F3270F:
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(edi));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1F32720:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F32726u; SPILL(); f_1F2FA70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F3276C;
    goto L_1F32730;
L_1F32730:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3273Bu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F3275E;
    goto L_1F32742;
L_1F32742:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32755u; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F3275E;
    goto L_1F3275B;
L_1F3275B:
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x38u)) | edi), &f)));
L_1F3275E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(rol32(edi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F32720;
    goto L_1F3276C;
L_1F3276C:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32773u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F32773:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F704u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x3Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32785u; SPILL(); f_1F4C4C0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E88u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebx + 0x3Eu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32797u; SPILL(); f_1F4C4C0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E78u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F327A9u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E68u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x44u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F327BBu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E5Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebx + 0x48u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F327CDu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F6F8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x4Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F327DFu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x2053E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebx + 0x50u));
    esp -= 4; M32(esp) = 0x1F327F0u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F32840;
    goto L_1F327F4;
L_1F327F4:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32803u; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C14u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32815u; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C0Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32827u; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C04u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32839u; SPILL(); f_1F4C520(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32840u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F32840:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_1F32871;
    goto L_1F3284B;
L_1F3284B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E30u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3285Bu; SPILL(); f_1F4C520(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0x64u), (uint32_t)(ecx));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32868u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1F32871:
    { uint32_t v_ = 0x2053E30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Bu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3287Du; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F32932;
    goto L_1F32885;
L_1F32885:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x64u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x1u);
L_1F32894:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x7Fu, &f);
    if ((!f.cf && !f.zf)) goto L_1F3292B;
    goto L_1F328A1;
L_1F328A1:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1F32968u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0x1F32944u)); goto L_dispatch; }
L_1F328AF:
    edi = (uint32_t)((uint32_t)0x20522CCu);
    goto L_1F328E5;
L_1F328B6:
    edi = (uint32_t)((uint32_t)0x20522B0u);
    goto L_1F328E5;
L_1F328BD:
    edi = (uint32_t)((uint32_t)0x2052298u);
    goto L_1F328E5;
L_1F328C4:
    edi = (uint32_t)((uint32_t)0x2052280u);
    goto L_1F328E5;
L_1F328CB:
    edi = (uint32_t)((uint32_t)0x2052268u);
    goto L_1F328E5;
L_1F328D2:
    edi = (uint32_t)((uint32_t)0x2052250u);
    goto L_1F328E5;
L_1F328D9:
    edi = (uint32_t)((uint32_t)0x2052234u);
    goto L_1F328E5;
L_1F328E0:
    edi = (uint32_t)((uint32_t)0x2052218u);
L_1F328E5:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F328F0u; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F32913;
    goto L_1F328F7;
L_1F328F7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32907u; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F32913;
    goto L_1F3290D;
L_1F3290D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0x64u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x64u)) | ecx), &f)));
L_1F32913:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(rol32(edx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F32894;
    goto L_1F3292B;
L_1F3292B:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32932u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F32932:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32939u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1F3293A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F32680u: goto L_1F32680; case 0x1F326A8u: goto L_1F326A8; case 0x1F326E8u: goto L_1F326E8; case 0x1F326FFu: goto L_1F326FF; case 0x1F3270Fu: goto L_1F3270F; case 0x1F32720u: goto L_1F32720; case 0x1F32730u: goto L_1F32730; case 0x1F32742u: goto L_1F32742; case 0x1F3275Bu: goto L_1F3275B; case 0x1F3275Eu: goto L_1F3275E; case 0x1F3276Cu: goto L_1F3276C; case 0x1F32773u: goto L_1F32773; case 0x1F327F4u: goto L_1F327F4; case 0x1F32840u: goto L_1F32840; case 0x1F3284Bu: goto L_1F3284B; case 0x1F32871u: goto L_1F32871; case 0x1F32885u: goto L_1F32885; case 0x1F32894u: goto L_1F32894; case 0x1F328A1u: goto L_1F328A1; case 0x1F328AFu: goto L_1F328AF; case 0x1F328B6u: goto L_1F328B6; case 0x1F328BDu: goto L_1F328BD; case 0x1F328C4u: goto L_1F328C4; case 0x1F328CBu: goto L_1F328CB; case 0x1F328D2u: goto L_1F328D2; case 0x1F328D9u: goto L_1F328D9; case 0x1F328E0u: goto L_1F328E0; case 0x1F328E5u: goto L_1F328E5; case 0x1F328F7u: goto L_1F328F7; case 0x1F3290Du: goto L_1F3290D; case 0x1F32913u: goto L_1F32913; case 0x1F3292Bu: goto L_1F3292B; case 0x1F32932u: goto L_1F32932; case 0x1F3293Au: goto L_1F3293A; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F32943(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32943:
    { jt_ = TL32((uint32_t)(edi + 0xB601F328u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1F32943u: goto L_1F32943; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F32968(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32968:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(edx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(ebx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax + ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + ecx)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8080808u, &f));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(edi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi)) | ((uint8_t)eax)), &f)));
    SPILL(); rt_int3(c, 0x1F329E8u);
    { SPILL(); rt_call(c, 0x1F329E9u); return; }
}

void f_1F329F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F329F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x8u));
    esi = (uint32_t)((uint32_t)(edx + 0x8u));
    ecx = (uint32_t)((uint32_t)0x9u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(edx + 0x2Cu)));
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x30u)));
    MF32((uint32_t)(eax + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x34u)));
    MF32((uint32_t)(eax + 0x34u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x3Cu)));
    TS16((uint32_t)(eax + 0x3Cu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x3Eu)));
    TS16((uint32_t)(eax + 0x3Eu), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(edx + 0x4Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(eax + 0x4Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    TS32((uint32_t)(eax + 0x64u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1F32A64u; SPILL(); f_1F108F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x54u), (uint32_t)(ecx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + 0x8u));
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    ecx = (uint32_t)((uint32_t)0x9u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(edx + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x30u)));
    MF32((uint32_t)(edx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x34u)));
    MF32((uint32_t)(edx + 0x34u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    TS32((uint32_t)(edx + 0x38u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x3Cu)));
    TS16((uint32_t)(edx + 0x3Cu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x3Eu)));
    TS16((uint32_t)(edx + 0x3Eu), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x4Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(edx + 0x4Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    TS32((uint32_t)(edx + 0x58u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    TS32((uint32_t)(edx + 0x5Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    TS32((uint32_t)(edx + 0x60u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    TS32((uint32_t)(edx + 0x64u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    TS32((uint32_t)(edx + 0x68u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1F32AE4u; SPILL(); f_1F10920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32AF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x6Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF32((uint32_t)(ecx + 0x70u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x70u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(ecx + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x74u)));
    MF32((uint32_t)(ecx + 0x78u)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F32B12u; SPILL(); f_1F329F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32B20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F32B34u; SPILL(); f_1F32A70(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esi + 0x70u)));
    MF32((uint32_t)(edi + 0x6Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x74u)));
    MF32((uint32_t)(edi + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x78u)));
    MF32((uint32_t)(edi + 0x74u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32B50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32B62u; SPILL(); f_1F4ACC0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32B6Fu; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F32BA8;
    goto L_1F32B73;
L_1F32B73:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053EBCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x70u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32B85u; SPILL(); f_1F4C6F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204FC68u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x7Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32B97u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F32BA1u; SPILL(); f_1F32680(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32BA8u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F32BA8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32BB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x6Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF32((uint32_t)(ecx + 0x70u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x70u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(ecx + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x74u)));
    MF32((uint32_t)(ecx + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x78u)));
    MF32((uint32_t)(ecx + 0x7Cu)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F32BD8u; SPILL(); f_1F329F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32BE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F32BF4u; SPILL(); f_1F32A70(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esi + 0x70u)));
    MF32((uint32_t)(edi + 0x6Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x74u)));
    MF32((uint32_t)(edi + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x78u)));
    MF32((uint32_t)(edi + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x7Cu)));
    MF32((uint32_t)(edi + 0x78u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x6Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(ecx + 0x70u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F32C36u; SPILL(); f_1F329F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32C40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F32C54u; SPILL(); f_1F32A70(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esi + 0x70u)));
    MF32((uint32_t)(edi + 0x6Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32C60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F32C72u; SPILL(); f_1F4ACC0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F32C7Fu; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F32D50;
    goto L_1F32C87;
L_1F32C87:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F874u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x70u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F32C99u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F86Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebx + 0x74u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F32CABu; SPILL(); f_1F4C580(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_1F32CCE;
    goto L_1F32CB6;
L_1F32CB6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F32CC6u; SPILL(); f_1F4C520(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0x78u), (uint32_t)(ecx));
    goto L_1F32D3F;
L_1F32CCE:
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Du; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F32CDAu; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F32D3F;
    goto L_1F32CDE;
L_1F32CDE:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x78u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)((uint32_t)(esp));
L_1F32CF0:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1F32D37;
    goto L_1F32CF5;
L_1F32CF5:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20524E8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F32D04u; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F32D29;
    goto L_1F32D0B;
L_1F32D0B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20524E8u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1F32D1Fu; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F32D29;
    goto L_1F32D25;
L_1F32D25:
    TS32((uint32_t)(ebx + 0x78u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x78u)) | (uint32_t)0x1u), &f)));
L_1F32D29:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(rol32(esi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F32CF0;
    goto L_1F32D37;
L_1F32D37:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F32D3Eu; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1F32D3F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F32D49u; SPILL(); f_1F32680(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F32D50u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F32D50:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x6Cu)));
    MF32((uint32_t)(ecx + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x70u)));
    MF32((uint32_t)(ecx + 0x74u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    TS32((uint32_t)(ecx + 0x78u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F32D82u; SPILL(); f_1F329F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32D90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F32DA4u; SPILL(); f_1F32A70(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esi + 0x70u)));
    MF32((uint32_t)(edi + 0x6Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x74u)));
    MF32((uint32_t)(edi + 0x70u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    TS32((uint32_t)(edi + 0x74u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F32DD6u; SPILL(); f_1F4ACC0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x26u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F32DE3u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F32EAC;
    goto L_1F32DEB;
L_1F32DEB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053ED0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x70u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F32DFDu; SPILL(); f_1F4C5E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebx + 0x9Cu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_1F32E20;
    goto L_1F32E08;
L_1F32E08:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053EC4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F32E18u; SPILL(); f_1F4C520(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x74u), (uint32_t)(eax));
    goto L_1F32E9B;
L_1F32E20:
    { uint32_t v_ = 0x2053EC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x25u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F32E2Cu; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F32E9B;
    goto L_1F32E30;
L_1F32E30:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x74u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(edi);
L_1F32E40:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1F32E4F;
    goto L_1F32E45;
L_1F32E45:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1F32E93;
    goto L_1F32E48;
L_1F32E48:
    edi = (uint32_t)((uint32_t)0x2052630u);
    goto L_1F32E54;
L_1F32E4F:
    edi = (uint32_t)((uint32_t)0x205260Cu);
L_1F32E54:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F32E5Fu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F32E82;
    goto L_1F32E66;
L_1F32E66:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1F32E76u; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F32E82;
    goto L_1F32E7C;
L_1F32E7C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x74u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x74u)) | esi), &f)));
L_1F32E82:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(rol32(esi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F32E40;
    goto L_1F32E93;
L_1F32E93:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F32E9Au; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1F32E9B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F32EA5u; SPILL(); f_1F32680(c); RELOAD();
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F32EACu; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F32EAC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32EC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x70u)));
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1F32EDDu; SPILL(); f_1F10AC0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F32EE6u; SPILL(); f_1F329F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32EF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F32F05u; SPILL(); f_1F32A70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(edi + 0x70u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1F32F14u; SPILL(); f_1F10AE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F32F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F32F20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F32F36u; SPILL(); f_1F4ACC0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x27u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F32F43u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F33051;
    goto L_1F32F4B;
L_1F32F4B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053ED0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x70u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F32F5Du; SPILL(); f_1F4C5E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebx + 0x9Cu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_1F32F80;
    goto L_1F32F68;
L_1F32F68:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053EC4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F32F78u; SPILL(); f_1F4C520(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x74u), (uint32_t)(eax));
    goto L_1F32FFB;
L_1F32F80:
    { uint32_t v_ = 0x2053EC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x25u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F32F8Cu; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F32FFB;
    goto L_1F32F90;
L_1F32F90:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x74u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(edi);
L_1F32FA0:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1F32FAF;
    goto L_1F32FA5;
L_1F32FA5:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1F32FF3;
    goto L_1F32FA8;
L_1F32FA8:
    edi = (uint32_t)((uint32_t)0x2052630u);
    goto L_1F32FB4;
L_1F32FAF:
    edi = (uint32_t)((uint32_t)0x205260Cu);
L_1F32FB4:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F32FBFu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F32FE2;
    goto L_1F32FC6;
L_1F32FC6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1F32FD6u; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F32FE2;
    goto L_1F32FDC;
L_1F32FDC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x74u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x74u)) | esi), &f)));
L_1F32FE2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(rol32(esi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F32FA0;
    goto L_1F32FF3;
L_1F32FF3:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F32FFAu; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1F32FFB:
    (void)sub8(TL8((uint32_t)(ebx + 0x9Cu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053EDCu; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1F3301E;
    goto L_1F3300B;
L_1F3300B:
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F33016u; SPILL(); f_1F4C520(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x78u), (uint32_t)(eax));
    goto L_1F33040;
L_1F3301E:
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1F33030u; SPILL(); f_1F4C5E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(edi + 0x78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3303Du; SPILL(); f_1F2FBE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1F33040:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3304Au; SPILL(); f_1F32680(c); RELOAD();
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F33051u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F33051:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F33060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F33060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x70u)));
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x74u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(ecx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F33083u; SPILL(); f_1F10B00(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3308Cu; SPILL(); f_1F329F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F330A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F330A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F330B5u; SPILL(); f_1F32A70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    TS32((uint32_t)(edi + 0x70u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x74u), (uint32_t)(ecx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F330CAu; SPILL(); f_1F10B20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F330E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F330E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F330F3u; SPILL(); f_1F4ACC0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F33100u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F332EB;
    goto L_1F33108;
L_1F33108:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F874u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x70u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3311Bu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053F74u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebx + 0x74u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3312Du; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x2053F68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(ebx + 0x78u));
    esp -= 4; M32(esp) = 0x1F3313Eu; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F3317C;
    goto L_1F33142;
L_1F33142:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F5B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F33151u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C8Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F33163u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C80u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F33175u; SPILL(); f_1F4C580(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3317Cu; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F3317C:
    { uint32_t v_ = 0x2053F4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x88u));
    esp -= 4; M32(esp) = 0x1F3318Du; SPILL(); f_1F32600(c); RELOAD();
    { uint32_t v_ = 0x2053F30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xA0u));
    esp -= 4; M32(esp) = 0x1F3319Eu; SPILL(); f_1F32600(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053F1Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xB8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F331B4u; SPILL(); f_1F4C580(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_1F331DC;
    goto L_1F331BF;
L_1F331BF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053F10u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F331CEu; SPILL(); f_1F4C520(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0xBCu), (uint32_t)(eax));
    goto L_1F3329A;
L_1F331DC:
    { uint32_t v_ = 0x2053F10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F331E8u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F3329A;
    goto L_1F331F0;
L_1F331F0:
    TS32((uint32_t)(ebx + 0xBCu), (uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x1u);
L_1F33200:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3Fu, &f);
    if ((!f.cf && !f.zf)) goto L_1F33293;
    goto L_1F3320D;
L_1F3320D:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x1F33314u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1F332F4u)); goto L_dispatch; }
L_1F3321B:
    esi = (uint32_t)((uint32_t)0x20525A8u);
    goto L_1F3324A;
L_1F33222:
    esi = (uint32_t)((uint32_t)0x2052588u);
    goto L_1F3324A;
L_1F33229:
    esi = (uint32_t)((uint32_t)0x2052568u);
    goto L_1F3324A;
L_1F33230:
    esi = (uint32_t)((uint32_t)0x2052548u);
    goto L_1F3324A;
L_1F33237:
    esi = (uint32_t)((uint32_t)0x205252Cu);
    goto L_1F3324A;
L_1F3323E:
    esi = (uint32_t)((uint32_t)0x2052510u);
    goto L_1F3324A;
L_1F33245:
    esi = (uint32_t)((uint32_t)0x20524F8u);
L_1F3324A:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F33255u; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F3327B;
    goto L_1F3325C;
L_1F3325C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1F3326Cu; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F3327B;
    goto L_1F33272;
L_1F33272:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0xBCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0xBCu)) | eax), &f)));
L_1F3327B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F33200;
    goto L_1F33293;
L_1F33293:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3329Au; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F3329A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053F04u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebx + 0xC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F332AFu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053EF8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0xC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F332C4u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053EECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xC8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F332D9u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F332E3u; SPILL(); f_1F32680(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F332EAu; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1F332EB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F330E0u: goto L_1F330E0; case 0x1F33108u: goto L_1F33108; case 0x1F33142u: goto L_1F33142; case 0x1F3317Cu: goto L_1F3317C; case 0x1F331BFu: goto L_1F331BF; case 0x1F331DCu: goto L_1F331DC; case 0x1F331F0u: goto L_1F331F0; case 0x1F33200u: goto L_1F33200; case 0x1F3320Du: goto L_1F3320D; case 0x1F3321Bu: goto L_1F3321B; case 0x1F33222u: goto L_1F33222; case 0x1F33229u: goto L_1F33229; case 0x1F33230u: goto L_1F33230; case 0x1F33237u: goto L_1F33237; case 0x1F3323Eu: goto L_1F3323E; case 0x1F33245u: goto L_1F33245; case 0x1F3324Au: goto L_1F3324A; case 0x1F3325Cu: goto L_1F3325C; case 0x1F33272u: goto L_1F33272; case 0x1F3327Bu: goto L_1F3327B; case 0x1F33293u: goto L_1F33293; case 0x1F3329Au: goto L_1F3329A; case 0x1F332EBu: goto L_1F332EB; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F33314(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F33314:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x7u, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    eax = (uint32_t)(add32(eax, (uint32_t)0x7070707u, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    SPILL(); rt_int3(c, 0x1F33354u);
    { SPILL(); rt_call(c, 0x1F33355u); return; }
}

void f_1F33360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F33360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x6Cu)));
    MF32((uint32_t)(ecx + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x70u)));
    MF32((uint32_t)(ecx + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x74u)));
    MF32((uint32_t)(ecx + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x78u)));
    MF32((uint32_t)(ecx + 0x7Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x7Cu)));
    MF32((uint32_t)(ecx + 0x80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x84u)));
    MF32((uint32_t)(ecx + 0x88u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x88u)));
    MF32((uint32_t)(ecx + 0x8Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8Cu)));
    MF32((uint32_t)(ecx + 0x90u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x90u)));
    MF32((uint32_t)(ecx + 0x94u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x94u)));
    MF32((uint32_t)(ecx + 0x98u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x9Cu)));
    MF32((uint32_t)(ecx + 0xA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xA0u)));
    MF32((uint32_t)(ecx + 0xA4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xA4u)));
    MF32((uint32_t)(ecx + 0xA8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xA8u)));
    MF32((uint32_t)(ecx + 0xACu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xACu)));
    MF32((uint32_t)(ecx + 0xB0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xB0u)));
    MF32((uint32_t)(ecx + 0xB8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    TS32((uint32_t)(ecx + 0xBCu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0xB8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF32((uint32_t)(ecx + 0xC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(ecx + 0xC4u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(eax + 0xC0u)));
    MF32((uint32_t)(ecx + 0xC8u)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F33445u; SPILL(); f_1F329F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F33450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F33450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F33464u; SPILL(); f_1F32A70(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esi + 0x70u)));
    MF32((uint32_t)(edi + 0x6Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x74u)));
    MF32((uint32_t)(edi + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x78u)));
    MF32((uint32_t)(edi + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x7Cu)));
    MF32((uint32_t)(edi + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x80u)));
    MF32((uint32_t)(edi + 0x7Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x88u)));
    MF32((uint32_t)(edi + 0x84u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x8Cu)));
    MF32((uint32_t)(edi + 0x88u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x90u)));
    MF32((uint32_t)(edi + 0x8Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x94u)));
    MF32((uint32_t)(edi + 0x90u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x98u)));
    MF32((uint32_t)(edi + 0x94u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xA0u)));
    MF32((uint32_t)(edi + 0x9Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xA4u)));
    MF32((uint32_t)(edi + 0xA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xA8u)));
    MF32((uint32_t)(edi + 0xA4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xACu)));
    MF32((uint32_t)(edi + 0xA8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xB0u)));
    MF32((uint32_t)(edi + 0xACu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xB8u)));
    MF32((uint32_t)(edi + 0xB0u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(esi + 0xC0u)));
    MF32((uint32_t)(edi + 0xB8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xC4u)));
    MF32((uint32_t)(edi + 0xBCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xC8u)));
    MF32((uint32_t)(edi + 0xC0u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F33540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F33540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F33553u; SPILL(); f_1F4ACC0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F33560u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F33693;
    goto L_1F33568;
L_1F33568:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053FD4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x70u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3357Bu; SPILL(); f_1F4C5E0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053FC8u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x74u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3358Eu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053FBCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3359Fu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053FB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x7Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F335B0u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053F98u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x80u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F335C4u; SPILL(); f_1F4C4C0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053F88u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x82u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F335D8u; SPILL(); f_1F4C4C0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1F335FF;
    goto L_1F335E0;
L_1F335E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053EC4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F335F1u; SPILL(); f_1F4C520(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x84u), (uint32_t)(edx));
    goto L_1F33681;
L_1F335FF:
    { uint32_t v_ = 0x2053EC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x25u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3360Du; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F33681;
    goto L_1F33611;
L_1F33611:
    TS32((uint32_t)(edi + 0x84u), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)0x1u);
L_1F33620:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1F33631;
    goto L_1F33625;
L_1F33625:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1F3367A;
    goto L_1F33628;
L_1F33628:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x2052630u);
    goto L_1F33638;
L_1F33631:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x205260Cu);
L_1F33638:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F33646u; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F3366C;
    goto L_1F3364D;
L_1F3364D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1F33660u; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F3366C;
    goto L_1F33666;
L_1F33666:
    TS32((uint32_t)(edi + 0x84u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x84u)) | ebx), &f)));
L_1F3366C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F33620;
    goto L_1F3367A;
L_1F3367A:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F33681u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F33681:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3368Bu; SPILL(); f_1F32680(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F33692u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1F33693:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F336A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F336A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(edi + 0x70u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esi + 0x74u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(edi + 0x74u)));
    MF32((uint32_t)(esi + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x78u)));
    MF32((uint32_t)(esi + 0x7Cu)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x7Cu)));
    TS16((uint32_t)(esi + 0x80u), (uint16_t)(((uint16_t)eax)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x7Eu)));
    TS16((uint32_t)(esi + 0x82u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x80u)));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x84u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x1F336EBu; SPILL(); f_1F10B40(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F336F4u; SPILL(); f_1F329F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F33700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F33700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F33715u; SPILL(); f_1F32A70(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esi + 0x74u)));
    MF32((uint32_t)(edi + 0x70u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(esi + 0x78u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(edi + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x7Cu)));
    MF32((uint32_t)(edi + 0x78u)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x80u)));
    TS16((uint32_t)(edi + 0x7Cu), (uint16_t)(((uint16_t)eax)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x82u)));
    TS16((uint32_t)(edi + 0x7Eu), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x84u)));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(edi + 0x80u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x1F33752u; SPILL(); f_1F10B60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F33760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F33760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(ecx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(edx + 0x10u));
    ecx = (uint32_t)((uint32_t)0x9u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x24u)));
    MF32((uint32_t)(edx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x28u)));
    MF32((uint32_t)(edx + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(edx + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x34u)));
    MF32((uint32_t)(edx + 0xCCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    TS32((uint32_t)(edx + 0xD0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x3Cu)));
    TS16((uint32_t)(edx + 0xD4u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x3Eu)));
    TS16((uint32_t)(edx + 0xECu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    TS32((uint32_t)(edx + 0xF0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edx + 0xF4u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F337D5u; SPILL(); f_1F12B20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F337E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F337E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)(ecx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edx + 0x10u));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0x9u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(edx + 0x34u)));
    MF32((uint32_t)(eax + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x38u)));
    MF32((uint32_t)(eax + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x3Cu)));
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xCCu)));
    MF32((uint32_t)(eax + 0x34u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0xD4u)));
    TS16((uint32_t)(eax + 0x3Cu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0xECu)));
    TS16((uint32_t)(eax + 0x3Eu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xF0u)));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0xF4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + 0x44u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F33855u; SPILL(); f_1F109A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F33860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F33860:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(ecx);
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_1F33890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F33890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    MF32((uint32_t)(ecx + 0x14u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(ecx + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x18u)));
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x1Cu)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x20u)));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x24u)));
    MF32((uint32_t)(ecx + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x28u)));
    MF32((uint32_t)(ecx + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(ecx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x30u)));
    MF32((uint32_t)(ecx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x34u)));
    MF32((uint32_t)(ecx + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x38u)));
    MF32((uint32_t)(ecx + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x3Cu)));
    MF32((uint32_t)(ecx + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x40u)));
    MF32((uint32_t)(ecx + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x44u)));
    MF32((uint32_t)(ecx + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x48u)));
    MF32((uint32_t)(ecx + 0x4Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4Cu)));
    MF32((uint32_t)(ecx + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x50u)));
    MF32((uint32_t)(ecx + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x54u)));
    MF32((uint32_t)(ecx + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x58u)));
    MF32((uint32_t)(ecx + 0x5Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x5Cu)));
    MF32((uint32_t)(ecx + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x60u)));
    MF32((uint32_t)(ecx + 0x64u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    TS32((uint32_t)(ecx + 0x68u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    TS32((uint32_t)(ecx + 0x6Cu), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1F33930u; SPILL(); f_1F109C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F33940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F33940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x6Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(eax + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    MF32((uint32_t)(eax + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    MF32((uint32_t)(eax + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    MF32((uint32_t)(eax + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x28u)));
    MF32((uint32_t)(eax + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x2Cu)));
    MF32((uint32_t)(eax + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x30u)));
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x34u)));
    MF32((uint32_t)(eax + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x38u)));
    MF32((uint32_t)(eax + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x3Cu)));
    MF32((uint32_t)(eax + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x40u)));
    MF32((uint32_t)(eax + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x44u)));
    MF32((uint32_t)(eax + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x48u)));
    MF32((uint32_t)(eax + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4Cu)));
    MF32((uint32_t)(eax + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x50u)));
    MF32((uint32_t)(eax + 0x4Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x54u)));
    MF32((uint32_t)(eax + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x58u)));
    MF32((uint32_t)(eax + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x5Cu)));
    MF32((uint32_t)(eax + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x60u)));
    MF32((uint32_t)(eax + 0x5Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x64u)));
    MF32((uint32_t)(eax + 0x60u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x68u)));
    TS32((uint32_t)(eax + 0x64u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x6Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x1F339E0u; SPILL(); f_1F109F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F339F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F339F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1F33890(c); return; }
}

void f_1F33A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F33A00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1F33940(c); return; }
}

void f_1F33A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F33A10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x2Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F33A27u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F33A77;
    goto L_1F33A2B;
L_1F33A2B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F33A3Au; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F9F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F33A4Cu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F5B0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F33A5Eu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F778u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F33A70u; SPILL(); f_1F4C580(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F33A77u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F33A77:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F33A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F33A80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x32u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F33A99u; SPILL(); f_1F4F890(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F33AC1;
    goto L_1F33AA0;
L_1F33AA0:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F33ACA;
    goto L_1F33AA9;
L_1F33AA9:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F33AB6u; SPILL(); f_1F4AA20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F33AC1u; SPILL(); f_1F4FC60(c); RELOAD();
L_1F33AC1:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1F33AE0;
    goto L_1F33ACA;
L_1F33ACA:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F5B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F33ADBu; SPILL(); f_1F4FBB0(c); RELOAD();
    goto L_1F33B76;
L_1F33AE0:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F33AF2;
    goto L_1F33AE9;
L_1F33AE9:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F33B7F;
    goto L_1F33AF2;
L_1F33AF2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x31u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F33AFEu; SPILL(); f_1F4F890(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F5B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F33B11u; SPILL(); f_1F4FC60(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1F33B20:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1F33B2F;
    goto L_1F33B25;
L_1F33B25:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1F33B6E;
    goto L_1F33B28;
L_1F33B28:
    ebx = (uint32_t)((uint32_t)0x204DADCu);
    goto L_1F33B34;
L_1F33B2F:
    ebx = (uint32_t)((uint32_t)0x204DAC0u);
L_1F33B34:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F33B3Fu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F33B5D;
    goto L_1F33B46;
L_1F33B46:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx)) & edi), &f);
    if (f.zf) goto L_1F33B52;
    goto L_1F33B4D;
L_1F33B4D:
    eax = (uint32_t)((uint32_t)0x1u);
L_1F33B52:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F33B5Du; SPILL(); f_1F4FB60(c); RELOAD();
L_1F33B5D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(rol32(edi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F33B20;
    goto L_1F33B6E;
L_1F33B6E:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F33B75u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1F33B76:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F33B8C;
    goto L_1F33B7F;
L_1F33B7F:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebx + 0x4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F33BAA;
    goto L_1F33B8C;
L_1F33B8C:
    fpush(c, (double)MF32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F5B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F33BA1u; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F33BB7;
    goto L_1F33BAA;
L_1F33BAA:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebx + 0x8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F33BD5;
    goto L_1F33BB7;
L_1F33BB7:
    fpush(c, (double)MF32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F778u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F33BCCu; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F33BE7;
    goto L_1F33BD5;
L_1F33BD5:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D530u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebx + 0xCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F33BFC;
    goto L_1F33BE7;
L_1F33BE7:
    fpush(c, (double)MF32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F5A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F33BFCu; SPILL(); f_1F4FC00(c); RELOAD();
L_1F33BFC:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F33C03u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F33C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F33C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x32u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F33C2Bu; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F33D17;
    goto L_1F33C33;
L_1F33C33:
    (void)sub8(TL8((uint32_t)(ebx + 0x9Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1F33C58;
    goto L_1F33C3C;
L_1F33C3C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F5B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F33C4Eu; SPILL(); f_1F4C520(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_1F33CDA;
L_1F33C58:
    { uint32_t v_ = 0x204F5B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x31u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F33C66u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F33CDA;
    goto L_1F33C6A;
L_1F33C6A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1F33C80:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1F33C8F;
    goto L_1F33C85;
L_1F33C85:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1F33CD2;
    goto L_1F33C88;
L_1F33C88:
    edi = (uint32_t)((uint32_t)0x204DADCu);
    goto L_1F33C94;
L_1F33C8F:
    edi = (uint32_t)((uint32_t)0x204DAC0u);
L_1F33C94:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F33C9Fu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F33CC1;
    goto L_1F33CA6;
L_1F33CA6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F33CB6u; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F33CC1;
    goto L_1F33CBC;
L_1F33CBC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | esi), &f)));
L_1F33CC1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(rol32(esi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F33C80;
    goto L_1F33CD2;
L_1F33CD2:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F33CD9u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1F33CDA:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F5B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F33CECu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F778u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F33CFEu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F5A4u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F33D10u; SPILL(); f_1F4C580(c); RELOAD();
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F33D17u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F33D17:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F33D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F33D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    TS32((uint32_t)(ecx + 0x9Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    TS32((uint32_t)(ecx + 0xA0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    TS32((uint32_t)(ecx + 0xA4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    TS32((uint32_t)(ecx + 0xA8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x84u)));
    TS32((uint32_t)(ecx + 0xACu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    TS32((uint32_t)(ecx + 0xB0u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x8Cu)));
    MF32((uint32_t)(ecx + 0xB4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x90u)));
    MF32((uint32_t)(ecx + 0xB8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x94u)));
    MF32((uint32_t)(ecx + 0xBCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x98u)));
    MF32((uint32_t)(ecx + 0xC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x9Cu)));
    MF32((uint32_t)(ecx + 0xC8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xA0u)));
    MF32((uint32_t)(ecx + 0xCCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xA4u)));
    MF32((uint32_t)(ecx + 0xD0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xA8u)));
    MF32((uint32_t)(ecx + 0xD4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xACu)));
    MF32((uint32_t)(ecx + 0xDCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xB0u)));
    MF32((uint32_t)(ecx + 0xE0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xB4u)));
    MF32((uint32_t)(ecx + 0xE4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xB8u)));
    MF32((uint32_t)(ecx + 0xE8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xBCu)));
    MF32((uint32_t)(ecx + 0xF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xC0u)));
    MF32((uint32_t)(ecx + 0xF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xC4u)));
    MF32((uint32_t)(ecx + 0xF8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xC8u)));
    MF32((uint32_t)(ecx + 0xFCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xCCu)));
    MF32((uint32_t)(ecx + 0x104u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xD0u)));
    MF32((uint32_t)(ecx + 0x108u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xD4u)));
    MF32((uint32_t)(ecx + 0x10Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xD8u)));
    MF32((uint32_t)(ecx + 0x110u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    TS32((uint32_t)(ecx + 0x11Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0xE0u)));
    MF32((uint32_t)(ecx + 0x120u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xE4u)));
    MF32((uint32_t)(ecx + 0x124u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xE8u)));
    MF32((uint32_t)(ecx + 0x128u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xECu)));
    TS32((uint32_t)(ecx + 0x130u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0xF0u)));
    MF32((uint32_t)(ecx + 0x134u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xF4u)));
    MF32((uint32_t)(ecx + 0x138u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xF8u)));
    MF32((uint32_t)(ecx + 0x13Cu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    TS32((uint32_t)(ecx + 0x144u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x100u)));
    MF32((uint32_t)(ecx + 0x148u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x104u)));
    MF32((uint32_t)(ecx + 0x14Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x108u)));
    MF32((uint32_t)(ecx + 0x150u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10Cu)));
    TS32((uint32_t)(ecx + 0x158u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x110u)));
    MF32((uint32_t)(ecx + 0x15Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x114u)));
    MF32((uint32_t)(ecx + 0x160u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x118u)));
    MF32((uint32_t)(ecx + 0x164u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x11Cu)));
    TS32((uint32_t)(ecx + 0x16Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x120u)));
    MF32((uint32_t)(ecx + 0x170u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x124u)));
    MF32((uint32_t)(ecx + 0x174u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x128u)));
    MF32((uint32_t)(ecx + 0x178u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x12Cu)));
    TS32((uint32_t)(ecx + 0x180u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x130u)));
    MF32((uint32_t)(ecx + 0x184u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x134u)));
    MF32((uint32_t)(ecx + 0x188u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x138u)));
    MF32((uint32_t)(ecx + 0x18Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x13Cu)));
    MF32((uint32_t)(ecx + 0x194u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x140u)));
    MF32((uint32_t)(ecx + 0x198u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x144u)));
    MF32((uint32_t)(ecx + 0x19Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x148u)));
    MF32((uint32_t)(ecx + 0x1A0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x14Cu)));
    MF32((uint32_t)(ecx + 0x1A4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x150u)));
    MF32((uint32_t)(ecx + 0x1A8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x154u)));
    MF32((uint32_t)(ecx + 0x1ACu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x158u)));
    MF32((uint32_t)(ecx + 0x1B0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x15Cu)));
    MF32((uint32_t)(ecx + 0x1B4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x160u)));
    MF32((uint32_t)(ecx + 0x1B8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x164u)));
    MF32((uint32_t)(ecx + 0x1BCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x168u)));
    MF32((uint32_t)(ecx + 0x1C0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x16Cu)));
    MF32((uint32_t)(ecx + 0x1C4u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x170u)));
    TS32((uint32_t)(ecx + 0x1C8u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x174u)));
    MF32((uint32_t)(ecx + 0x1CCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x178u)));
    MF32((uint32_t)(ecx + 0x1D0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x17Cu)));
    MF32((uint32_t)(ecx + 0x1D4u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    TS32((uint32_t)(ecx + 0x1D8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F34057u; SPILL(); f_1F33890(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F34060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F34060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F34074u; SPILL(); f_1F33940(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    TS32((uint32_t)(edi + 0x74u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xA0u)));
    TS32((uint32_t)(edi + 0x78u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xA4u)));
    TS32((uint32_t)(edi + 0x7Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xA8u)));
    TS32((uint32_t)(edi + 0x80u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xACu)));
    TS32((uint32_t)(edi + 0x84u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    TS32((uint32_t)(edi + 0x88u), (uint32_t)(eax));
    fpush(c, (double)MF32((uint32_t)(esi + 0xB4u)));
    MF32((uint32_t)(edi + 0x8Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xB8u)));
    MF32((uint32_t)(edi + 0x90u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xBCu)));
    MF32((uint32_t)(edi + 0x94u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xC0u)));
    MF32((uint32_t)(edi + 0x98u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xC8u)));
    MF32((uint32_t)(edi + 0x9Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xCCu)));
    MF32((uint32_t)(edi + 0xA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xD0u)));
    MF32((uint32_t)(edi + 0xA4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xD4u)));
    MF32((uint32_t)(edi + 0xA8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xDCu)));
    MF32((uint32_t)(edi + 0xACu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xE0u)));
    MF32((uint32_t)(edi + 0xB0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xE4u)));
    MF32((uint32_t)(edi + 0xB4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xE8u)));
    MF32((uint32_t)(edi + 0xB8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xF0u)));
    MF32((uint32_t)(edi + 0xBCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xF4u)));
    MF32((uint32_t)(edi + 0xC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xF8u)));
    MF32((uint32_t)(edi + 0xC4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFCu)));
    MF32((uint32_t)(edi + 0xC8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x104u)));
    MF32((uint32_t)(edi + 0xCCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x108u)));
    MF32((uint32_t)(edi + 0xD0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x10Cu)));
    MF32((uint32_t)(edi + 0xD4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x110u)));
    MF32((uint32_t)(edi + 0xD8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x11Cu)));
    TS32((uint32_t)(edi + 0xDCu), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(esi + 0x120u)));
    MF32((uint32_t)(edi + 0xE0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x124u)));
    MF32((uint32_t)(edi + 0xE4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x128u)));
    MF32((uint32_t)(edi + 0xE8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x130u)));
    TS32((uint32_t)(edi + 0xECu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(esi + 0x134u)));
    MF32((uint32_t)(edi + 0xF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x138u)));
    MF32((uint32_t)(edi + 0xF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x13Cu)));
    MF32((uint32_t)(edi + 0xF8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(edi + 0xFCu), (uint32_t)(eax));
    fpush(c, (double)MF32((uint32_t)(esi + 0x148u)));
    MF32((uint32_t)(edi + 0x100u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x14Cu)));
    MF32((uint32_t)(edi + 0x104u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x150u)));
    MF32((uint32_t)(edi + 0x108u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x158u)));
    TS32((uint32_t)(edi + 0x10Cu), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(esi + 0x15Cu)));
    MF32((uint32_t)(edi + 0x110u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x160u)));
    MF32((uint32_t)(edi + 0x114u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x164u)));
    MF32((uint32_t)(edi + 0x118u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x16Cu)));
    TS32((uint32_t)(edi + 0x11Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(esi + 0x170u)));
    MF32((uint32_t)(edi + 0x120u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x174u)));
    MF32((uint32_t)(edi + 0x124u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x178u)));
    MF32((uint32_t)(edi + 0x128u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x180u)));
    TS32((uint32_t)(edi + 0x12Cu), (uint32_t)(eax));
    fpush(c, (double)MF32((uint32_t)(esi + 0x184u)));
    MF32((uint32_t)(edi + 0x130u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x188u)));
    MF32((uint32_t)(edi + 0x134u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x18Cu)));
    MF32((uint32_t)(edi + 0x138u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x194u)));
    MF32((uint32_t)(edi + 0x13Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x198u)));
    MF32((uint32_t)(edi + 0x140u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x19Cu)));
    MF32((uint32_t)(edi + 0x144u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x1A0u)));
    MF32((uint32_t)(edi + 0x148u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x1A4u)));
    MF32((uint32_t)(edi + 0x14Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x1A8u)));
    MF32((uint32_t)(edi + 0x150u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x1ACu)));
    MF32((uint32_t)(edi + 0x154u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x1B0u)));
    MF32((uint32_t)(edi + 0x158u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x1B4u)));
    MF32((uint32_t)(edi + 0x15Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x1B8u)));
    MF32((uint32_t)(edi + 0x160u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x1BCu)));
    MF32((uint32_t)(edi + 0x164u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x1C0u)));
    MF32((uint32_t)(edi + 0x168u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x1C4u)));
    MF32((uint32_t)(edi + 0x16Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C8u)));
    TS32((uint32_t)(edi + 0x170u), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(esi + 0x1CCu)));
    MF32((uint32_t)(edi + 0x174u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x1D0u)));
    MF32((uint32_t)(edi + 0x178u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x1D4u)));
    MF32((uint32_t)(edi + 0x17Cu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1D8u)));
    TS32((uint32_t)(edi + 0x180u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F343B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F343B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x74u)));
    MF32((uint32_t)(ecx + 0x9Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x78u)));
    MF32((uint32_t)(ecx + 0xA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x7Cu)));
    MF32((uint32_t)(ecx + 0xA4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x80u)));
    MF32((uint32_t)(ecx + 0xA8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x84u)));
    MF32((uint32_t)(ecx + 0xACu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    TS32((uint32_t)(ecx + 0xB4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F343FFu; SPILL(); f_1F33890(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F34410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F34410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F34424u; SPILL(); f_1F33940(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esi + 0x9Cu)));
    MF32((uint32_t)(edi + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xA0u)));
    MF32((uint32_t)(edi + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xA4u)));
    MF32((uint32_t)(edi + 0x7Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xA8u)));
    MF32((uint32_t)(edi + 0x80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xACu)));
    MF32((uint32_t)(edi + 0x84u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB4u)));
    TS32((uint32_t)(edi + 0x88u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F34470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F34470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1F33890(c); return; }
}

void f_1F34480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F34480:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1F33940(c); return; }
}

void f_1F34490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F34490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1F33890(c); return; }
}

void f_1F344A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F344A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1F33940(c); return; }
}

void f_1F344B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F344B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1F33890(c); return; }
}

void f_1F344C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F344C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1F33940(c); return; }
}

void f_1F344D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F344D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1F33890(c); return; }
}

void f_1F344E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F344E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1F33940(c); return; }
}

void f_1F344F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F344F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x3Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34507u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F345B1;
    goto L_1F3450F;
L_1F3450F:
    { uint32_t v_ = 0x2054004u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3451Du; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F3455B;
    goto L_1F34521;
L_1F34521:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34530u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F9F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34542u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054008u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34554u; SPILL(); f_1F4C580(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3455Bu; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F3455B:
    { uint32_t v_ = 0x2053FFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    esp -= 4; M32(esp) = 0x1F3456Cu; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F345AA;
    goto L_1F34570;
L_1F34570:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3457Fu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F9F0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34591u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054008u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F345A3u; SPILL(); f_1F4C580(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F345AAu; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F345AA:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F345B1u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F345B1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F345C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F345C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x74u)));
    MF32((uint32_t)(ecx + 0x9Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x78u)));
    MF32((uint32_t)(ecx + 0xA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x7Cu)));
    MF32((uint32_t)(ecx + 0xA4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x80u)));
    MF32((uint32_t)(ecx + 0xACu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x84u)));
    MF32((uint32_t)(ecx + 0xB0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x88u)));
    MF32((uint32_t)(ecx + 0xB4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8Cu)));
    MF32((uint32_t)(ecx + 0xC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x90u)));
    MF32((uint32_t)(ecx + 0xC4u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    TS32((uint32_t)(ecx + 0xC8u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x98u)));
    MF32((uint32_t)(ecx + 0xD0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x9Cu)));
    MF32((uint32_t)(ecx + 0xD4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xA0u)));
    MF32((uint32_t)(ecx + 0xD8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xA4u)));
    MF32((uint32_t)(ecx + 0xE0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xA8u)));
    MF32((uint32_t)(ecx + 0xE4u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    TS32((uint32_t)(ecx + 0xE8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    TS32((uint32_t)(ecx + 0xECu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F34687u; SPILL(); f_1F33890(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F34690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F34690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F346A4u; SPILL(); f_1F33940(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esi + 0x9Cu)));
    MF32((uint32_t)(edi + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xA0u)));
    MF32((uint32_t)(edi + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xA4u)));
    MF32((uint32_t)(edi + 0x7Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xACu)));
    MF32((uint32_t)(edi + 0x80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xB0u)));
    MF32((uint32_t)(edi + 0x84u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xB4u)));
    MF32((uint32_t)(edi + 0x88u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xC0u)));
    MF32((uint32_t)(edi + 0x8Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xC4u)));
    MF32((uint32_t)(edi + 0x90u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    TS32((uint32_t)(edi + 0x94u), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(esi + 0xD0u)));
    MF32((uint32_t)(edi + 0x98u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xD4u)));
    MF32((uint32_t)(edi + 0x9Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xD8u)));
    MF32((uint32_t)(edi + 0xA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xE0u)));
    MF32((uint32_t)(edi + 0xA4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xE4u)));
    MF32((uint32_t)(edi + 0xA8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xE8u)));
    TS32((uint32_t)(edi + 0xACu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xECu)));
    TS32((uint32_t)(edi + 0xB0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F34770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F34770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x74u)));
    MF32((uint32_t)(ecx + 0x9Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x78u)));
    MF32((uint32_t)(ecx + 0xA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x7Cu)));
    MF32((uint32_t)(ecx + 0xA4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x80u)));
    MF32((uint32_t)(ecx + 0xA8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x84u)));
    MF32((uint32_t)(ecx + 0xACu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x88u)));
    MF32((uint32_t)(ecx + 0xB0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8Cu)));
    MF32((uint32_t)(ecx + 0xB4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x90u)));
    MF32((uint32_t)(ecx + 0xBCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x94u)));
    MF32((uint32_t)(ecx + 0xC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x98u)));
    MF32((uint32_t)(ecx + 0xC4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x9Cu)));
    MF32((uint32_t)(ecx + 0xD0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xA0u)));
    MF32((uint32_t)(ecx + 0xD4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xA4u)));
    MF32((uint32_t)(ecx + 0xD8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xA8u)));
    MF32((uint32_t)(ecx + 0xE0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xACu)));
    MF32((uint32_t)(ecx + 0xE4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xB0u)));
    MF32((uint32_t)(ecx + 0xE8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xB4u)));
    MF32((uint32_t)(ecx + 0xF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xB8u)));
    MF32((uint32_t)(ecx + 0xF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xBCu)));
    MF32((uint32_t)(ecx + 0xF8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xC0u)));
    MF32((uint32_t)(ecx + 0x100u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xC4u)));
    MF32((uint32_t)(ecx + 0x104u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xC8u)));
    MF32((uint32_t)(ecx + 0x108u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCCu)));
    TS32((uint32_t)(ecx + 0x110u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    TS32((uint32_t)(ecx + 0x114u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F34897u; SPILL(); f_1F33890(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F348A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F348A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F348B4u; SPILL(); f_1F33940(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esi + 0x9Cu)));
    MF32((uint32_t)(edi + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xA0u)));
    MF32((uint32_t)(edi + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xA4u)));
    MF32((uint32_t)(edi + 0x7Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xA8u)));
    MF32((uint32_t)(edi + 0x80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xACu)));
    MF32((uint32_t)(edi + 0x84u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xB0u)));
    MF32((uint32_t)(edi + 0x88u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xB4u)));
    MF32((uint32_t)(edi + 0x8Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xBCu)));
    MF32((uint32_t)(edi + 0x90u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xC0u)));
    MF32((uint32_t)(edi + 0x94u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xC4u)));
    MF32((uint32_t)(edi + 0x98u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xD0u)));
    MF32((uint32_t)(edi + 0x9Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xD4u)));
    MF32((uint32_t)(edi + 0xA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xD8u)));
    MF32((uint32_t)(edi + 0xA4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xE0u)));
    MF32((uint32_t)(edi + 0xA8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xE4u)));
    MF32((uint32_t)(edi + 0xACu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xE8u)));
    MF32((uint32_t)(edi + 0xB0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xF0u)));
    MF32((uint32_t)(edi + 0xB4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xF4u)));
    MF32((uint32_t)(edi + 0xB8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xF8u)));
    MF32((uint32_t)(edi + 0xBCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x100u)));
    MF32((uint32_t)(edi + 0xC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x104u)));
    MF32((uint32_t)(edi + 0xC4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x108u)));
    MF32((uint32_t)(edi + 0xC8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x110u)));
    TS32((uint32_t)(edi + 0xCCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x114u)));
    TS32((uint32_t)(edi + 0xD0u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F349E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F349E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x74u)));
    MF32((uint32_t)(ecx + 0x9Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x78u)));
    MF32((uint32_t)(ecx + 0xA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x7Cu)));
    MF32((uint32_t)(ecx + 0xA4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x80u)));
    MF32((uint32_t)(ecx + 0xA8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x84u)));
    MF32((uint32_t)(ecx + 0xACu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x88u)));
    MF32((uint32_t)(ecx + 0xB0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8Cu)));
    MF32((uint32_t)(ecx + 0xB4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x90u)));
    MF32((uint32_t)(ecx + 0xB8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x94u)));
    MF32((uint32_t)(ecx + 0xBCu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    TS32((uint32_t)(ecx + 0xC0u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x9Cu)));
    MF32((uint32_t)(ecx + 0xC4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xA0u)));
    MF32((uint32_t)(ecx + 0xC8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    TS32((uint32_t)(ecx + 0xCCu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F34A83u; SPILL(); f_1F33890(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F34A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F34A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F34AA4u; SPILL(); f_1F33940(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esi + 0x9Cu)));
    MF32((uint32_t)(edi + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xA0u)));
    MF32((uint32_t)(edi + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xA4u)));
    MF32((uint32_t)(edi + 0x7Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xA8u)));
    MF32((uint32_t)(edi + 0x80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xACu)));
    MF32((uint32_t)(edi + 0x84u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xB0u)));
    MF32((uint32_t)(edi + 0x88u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xB4u)));
    MF32((uint32_t)(edi + 0x8Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xB8u)));
    MF32((uint32_t)(edi + 0x90u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xBCu)));
    MF32((uint32_t)(edi + 0x94u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    TS32((uint32_t)(edi + 0x98u), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(esi + 0xC4u)));
    MF32((uint32_t)(edi + 0x9Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xC8u)));
    MF32((uint32_t)(edi + 0xA0u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCCu)));
    TS32((uint32_t)(edi + 0xA4u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F34B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F34B40:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_1F34B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F34B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x45u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34B86u; SPILL(); f_1F4F890(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F34B94;
    goto L_1F34B8F;
L_1F34B8F:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F34BAE;
    goto L_1F34B94;
L_1F34B94:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34BA5u; SPILL(); f_1F4FC60(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F34BB4;
    goto L_1F34BAE;
L_1F34BAE:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F34BCF;
    goto L_1F34BB4;
L_1F34BB4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34BC6u; SPILL(); f_1F4FC60(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F34BD5;
    goto L_1F34BCF;
L_1F34BCF:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F34BE7;
    goto L_1F34BD5;
L_1F34BD5:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054070u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34BE7u; SPILL(); f_1F4FB60(c); RELOAD();
L_1F34BE7:
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1F34C07;
    goto L_1F34BF0;
L_1F34BF0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054068u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34C02u; SPILL(); f_1F4FBB0(c); RELOAD();
    goto L_1F34C95;
L_1F34C07:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F34C1A;
    goto L_1F34C10;
L_1F34C10:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_1F34C9E;
    goto L_1F34C1A;
L_1F34C1A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x44u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34C26u; SPILL(); f_1F4F890(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054068u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34C39u; SPILL(); f_1F4FC60(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)((uint32_t)0x1u);
L_1F34C45:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F34C4Bu; SPILL(); f_1F2FD60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F34C8D;
    goto L_1F34C55;
L_1F34C55:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F34C60u; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F34C7F;
    goto L_1F34C67;
L_1F34C67:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & ebx), &f);
    if (f.zf) goto L_1F34C71;
    goto L_1F34C6C;
L_1F34C6C:
    eax = (uint32_t)((uint32_t)0x1u);
L_1F34C71:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34C7Fu; SPILL(); f_1F4FB60(c); RELOAD();
L_1F34C7F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F34C45;
    goto L_1F34C8D;
L_1F34C8D:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34C94u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1F34C95:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F34CA4;
    goto L_1F34C9E;
L_1F34C9E:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F34CBF;
    goto L_1F34CA4;
L_1F34CA4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054060u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34CB6u; SPILL(); f_1F4FC60(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F34CC5;
    goto L_1F34CBF;
L_1F34CBF:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F34CE0;
    goto L_1F34CC5;
L_1F34CC5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054050u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34CD7u; SPILL(); f_1F4FBB0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F34CE6;
    goto L_1F34CE0;
L_1F34CE0:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F34D01;
    goto L_1F34CE6;
L_1F34CE6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054048u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34CF8u; SPILL(); f_1F4FC60(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F34D07;
    goto L_1F34D01;
L_1F34D01:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F34D19;
    goto L_1F34D07;
L_1F34D07:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054038u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34D19u; SPILL(); f_1F4FBB0(c); RELOAD();
L_1F34D19:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34D20u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F34D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F34D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x45u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34D48u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F34E67;
    goto L_1F34D50;
L_1F34D50:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34D5Fu; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A90u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34D71u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054070u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34D83u; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_1F34DA6;
    goto L_1F34D8E;
L_1F34D8E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054068u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F34D9Eu; SPILL(); f_1F4C520(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ecx));
    goto L_1F34E18;
L_1F34DA6:
    { uint32_t v_ = 0x2054068u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x44u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F34DB2u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F34E18;
    goto L_1F34DB6;
L_1F34DB6:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x1u);
L_1F34DC4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F34DCAu; SPILL(); f_1F2FD60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F34E10;
    goto L_1F34DD4;
L_1F34DD4:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F34DDFu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F34E02;
    goto L_1F34DE6;
L_1F34DE6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34DF9u; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F34E02;
    goto L_1F34DFF;
L_1F34DFF:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0xCu)) | ebx), &f)));
L_1F34E02:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F34DC4;
    goto L_1F34E10;
L_1F34E10:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34E17u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1F34E18:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054060u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34E2Au; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054050u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34E3Cu; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054048u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34E4Eu; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054038u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34E60u; SPILL(); f_1F4C520(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34E67u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F34E67:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F34E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F34E70:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_1F34E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F34E80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x46u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34E95u; SPILL(); f_1F4F890(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F34EBD;
    goto L_1F34E9C;
L_1F34E9C:
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F34EBD;
    goto L_1F34EA5;
L_1F34EA5:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F34EB2u; SPILL(); f_1F4AA20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34EBDu; SPILL(); f_1F4FC60(c); RELOAD();
L_1F34EBD:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F34ECB;
    goto L_1F34EC6;
L_1F34EC6:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F34EE5;
    goto L_1F34ECB;
L_1F34ECB:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x205409Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34EDCu; SPILL(); f_1F4FBB0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F34EEB;
    goto L_1F34EE5;
L_1F34EE5:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F34F06;
    goto L_1F34EEB;
L_1F34EEB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054088u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34EFDu; SPILL(); f_1F4FBB0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F34F0C;
    goto L_1F34F06;
L_1F34F06:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F34F1E;
    goto L_1F34F0C;
L_1F34F0C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054080u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34F1Eu; SPILL(); f_1F4FB60(c); RELOAD();
L_1F34F1E:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F34F25u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F34F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F34F30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x47u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34F47u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F34FE3;
    goto L_1F34F4F;
L_1F34F4F:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204FBBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34F5Eu; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054100u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34F70u; SPILL(); f_1F4DF50(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20540F4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34F82u; SPILL(); f_1F4DF50(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20540E8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34F94u; SPILL(); f_1F4D970(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20540D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x34u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34FA6u; SPILL(); f_1F4D970(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20540CCu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x44u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34FB8u; SPILL(); f_1F4DB70(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20540C0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34FCAu; SPILL(); f_1F4DB70(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20540B0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x64u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34FDCu; SPILL(); f_1F4C520(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F34FE3u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F34FE3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F34FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F34FF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x4Eu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F35008u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F35329;
    goto L_1F35010;
L_1F35010:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F35020u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A90u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F35032u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204FBBCu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F35044u; SPILL(); f_1F4C5E0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20541B0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F35057u; SPILL(); f_1F4C800(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20541A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x3Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F35068u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054198u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F35079u; SPILL(); f_1F4C520(c); RELOAD();
    ecx = (uint32_t)(edi);
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1F3509A;
    goto L_1F35083;
L_1F35083:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204FCC8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F35092u; SPILL(); f_1F4C520(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ecx));
    goto L_1F35115;
L_1F3509A:
    { uint32_t v_ = 0x204FCC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Bu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F350A6u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F35115;
    goto L_1F350AA;
L_1F350AA:
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)0x1u);
L_1F350B5:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1F350C6;
    goto L_1F350BA;
L_1F350BA:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1F3510C;
    goto L_1F350BD;
L_1F350BD:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x2052AF0u);
    goto L_1F350CD;
L_1F350C6:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x2052AD8u);
L_1F350CD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F350DBu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F350FE;
    goto L_1F350E2;
L_1F350E2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F350F5u; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F350FE;
    goto L_1F350FB;
L_1F350FB:
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x44u)) | ebx), &f)));
L_1F350FE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F350B5;
    goto L_1F3510C;
L_1F3510C:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F35113u; SPILL(); f_1F4CBD0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
L_1F35115:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054188u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x48u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F35126u; SPILL(); f_1F4C520(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_1F35148;
    goto L_1F35131;
L_1F35131:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F988u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F35140u; SPILL(); f_1F4C520(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(ecx));
    goto L_1F351C3;
L_1F35148:
    { uint32_t v_ = 0x204F988u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F35154u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F351C3;
    goto L_1F35158;
L_1F35158:
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)0x1u);
L_1F35163:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1F35174;
    goto L_1F35168;
L_1F35168:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1F351BA;
    goto L_1F3516B;
L_1F3516B:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x2052B20u);
    goto L_1F3517B;
L_1F35174:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x2052B0Cu);
L_1F3517B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F35189u; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F351AC;
    goto L_1F35190;
L_1F35190:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F351A3u; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F351AC;
    goto L_1F351A9;
L_1F351A9:
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4Cu)) | ebx), &f)));
L_1F351AC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F35163;
    goto L_1F351BA;
L_1F351BA:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F351C1u; SPILL(); f_1F4CBD0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
L_1F351C3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x205417Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x50u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F351D4u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054170u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F351E5u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054164u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x58u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F351F6u; SPILL(); f_1F4C6F0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054158u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x64u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F35207u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054140u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x68u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F35218u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054138u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x6Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F35229u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054124u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x70u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3523Au; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x205410Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3524Bu; SPILL(); f_1F4C580(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1F3527B;
    goto L_1F35254;
L_1F35254:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F35265u; SPILL(); f_1F4C520(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x1F35272u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1F3527B:
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F35289u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F35321;
    goto L_1F35291;
L_1F35291:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(edi);
L_1F352A0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_1F3531A;
    goto L_1F352A9;
L_1F352A9:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x1F3534Cu)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x1F35334u)); goto L_dispatch; }
L_1F352B7:
    ebx = (uint32_t)((uint32_t)0x2052B84u);
    goto L_1F352D8;
L_1F352BE:
    ebx = (uint32_t)((uint32_t)0x2052B74u);
    goto L_1F352D8;
L_1F352C5:
    ebx = (uint32_t)((uint32_t)0x2052B5Cu);
    goto L_1F352D8;
L_1F352CC:
    ebx = (uint32_t)((uint32_t)0x2052B40u);
    goto L_1F352D8;
L_1F352D3:
    ebx = (uint32_t)((uint32_t)0x2052B30u);
L_1F352D8:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F352E3u; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F35306;
    goto L_1F352EA;
L_1F352EA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1F352FAu; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F35306;
    goto L_1F35300;
L_1F35300:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) | edx), &f)));
L_1F35306:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F352A0;
    goto L_1F3531A;
L_1F3531A:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F35321u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F35321:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F35328u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1F35329:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F34FF0u: goto L_1F34FF0; case 0x1F35010u: goto L_1F35010; case 0x1F35083u: goto L_1F35083; case 0x1F3509Au: goto L_1F3509A; case 0x1F350AAu: goto L_1F350AA; case 0x1F350B5u: goto L_1F350B5; case 0x1F350BAu: goto L_1F350BA; case 0x1F350BDu: goto L_1F350BD; case 0x1F350C6u: goto L_1F350C6; case 0x1F350CDu: goto L_1F350CD; case 0x1F350E2u: goto L_1F350E2; case 0x1F350FBu: goto L_1F350FB; case 0x1F350FEu: goto L_1F350FE; case 0x1F3510Cu: goto L_1F3510C; case 0x1F35115u: goto L_1F35115; case 0x1F35131u: goto L_1F35131; case 0x1F35148u: goto L_1F35148; case 0x1F35158u: goto L_1F35158; case 0x1F35163u: goto L_1F35163; case 0x1F35168u: goto L_1F35168; case 0x1F3516Bu: goto L_1F3516B; case 0x1F35174u: goto L_1F35174; case 0x1F3517Bu: goto L_1F3517B; case 0x1F35190u: goto L_1F35190; case 0x1F351A9u: goto L_1F351A9; case 0x1F351ACu: goto L_1F351AC; case 0x1F351BAu: goto L_1F351BA; case 0x1F351C3u: goto L_1F351C3; case 0x1F35254u: goto L_1F35254; case 0x1F3527Bu: goto L_1F3527B; case 0x1F35291u: goto L_1F35291; case 0x1F352A0u: goto L_1F352A0; case 0x1F352A9u: goto L_1F352A9; case 0x1F352B7u: goto L_1F352B7; case 0x1F352BEu: goto L_1F352BE; case 0x1F352C5u: goto L_1F352C5; case 0x1F352CCu: goto L_1F352CC; case 0x1F352D3u: goto L_1F352D3; case 0x1F352D8u: goto L_1F352D8; case 0x1F352EAu: goto L_1F352EA; case 0x1F35300u: goto L_1F35300; case 0x1F35306u: goto L_1F35306; case 0x1F3531Au: goto L_1F3531A; case 0x1F35321u: goto L_1F35321; case 0x1F35329u: goto L_1F35329; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F3534C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F3534C:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050502u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x5050505u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCCCC0405u, &f));
    SPILL(); rt_int3(c, 0x1F3535Eu);
    { SPILL(); rt_call(c, 0x1F3535Fu); return; }
}

void f_1F35360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(edx + 0xCu));
    ecx = (uint32_t)((uint32_t)0x9u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x24u)));
    MF32((uint32_t)(edx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x28u)));
    MF32((uint32_t)(edx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(edx + 0x38u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    TS32((uint32_t)(edx + 0x44u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    TS32((uint32_t)(edx + 0x48u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    TS32((uint32_t)(edx + 0x4Cu), (uint32_t)(ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(edx + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x44u)));
    MF32((uint32_t)(edx + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x48u)));
    MF32((uint32_t)(edx + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4Cu)));
    MF32((uint32_t)(edx + 0x5Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x50u)));
    MF32((uint32_t)(edx + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x54u)));
    MF32((uint32_t)(edx + 0x64u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x58u)));
    MF32((uint32_t)(edx + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x5Cu)));
    MF32((uint32_t)(edx + 0x6Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x60u)));
    MF32((uint32_t)(edx + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x64u)));
    MF32((uint32_t)(edx + 0x74u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    TS32((uint32_t)(edx + 0x78u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1F353EDu; SPILL(); f_1F0F5C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F35400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35400:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(ecx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edx + 0xCu));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0x9u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(edx + 0x30u)));
    MF32((uint32_t)(eax + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x34u)));
    MF32((uint32_t)(eax + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x38u)));
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(eax + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x54u)));
    MF32((uint32_t)(eax + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x58u)));
    MF32((uint32_t)(eax + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x5Cu)));
    MF32((uint32_t)(eax + 0x4Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x60u)));
    MF32((uint32_t)(eax + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x64u)));
    MF32((uint32_t)(eax + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x68u)));
    MF32((uint32_t)(eax + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x6Cu)));
    MF32((uint32_t)(eax + 0x5Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x70u)));
    MF32((uint32_t)(eax + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x74u)));
    MF32((uint32_t)(eax + 0x64u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x78u)));
    TS32((uint32_t)(eax + 0x68u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1F3548Du; SPILL(); f_1F0F5D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F354A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F354A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x144u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(ecx + 0x80u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x4Cu)));
    MF32((uint32_t)(ecx + 0x84u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(ecx + 0x88u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x50u)));
    MF32((uint32_t)(ecx + 0x8Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x54u)));
    MF32((uint32_t)(ecx + 0x90u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x58u)));
    MF32((uint32_t)(ecx + 0x94u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    TS32((uint32_t)(ecx + 0x98u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x60u)));
    MF32((uint32_t)(ecx + 0x9Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x64u)));
    MF32((uint32_t)(ecx + 0xA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x6Cu)));
    MF32((uint32_t)(ecx + 0xA4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x70u)));
    MF32((uint32_t)(ecx + 0xA8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x74u)));
    MF32((uint32_t)(ecx + 0xACu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x78u)));
    MF32((uint32_t)(ecx + 0xB0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x7Cu)));
    MF32((uint32_t)(ecx + 0xB4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x80u)));
    MF32((uint32_t)(ecx + 0xB8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x84u)));
    MF32((uint32_t)(ecx + 0xBCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x88u)));
    MF32((uint32_t)(ecx + 0xC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8Cu)));
    MF32((uint32_t)(ecx + 0xC4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x90u)));
    MF32((uint32_t)(ecx + 0xC8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x94u)));
    MF32((uint32_t)(ecx + 0xCCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x98u)));
    MF32((uint32_t)(ecx + 0xD0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x9Cu)));
    MF32((uint32_t)(ecx + 0xD4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xA0u)));
    MF32((uint32_t)(ecx + 0xD8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xA4u)));
    MF32((uint32_t)(ecx + 0xDCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xA8u)));
    MF32((uint32_t)(ecx + 0xE0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xACu)));
    MF32((uint32_t)(ecx + 0xE4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xB0u)));
    MF32((uint32_t)(ecx + 0xE8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    TS32((uint32_t)(ecx + 0xECu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    TS32((uint32_t)(ecx + 0xF0u), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0xBCu)));
    TS16((uint32_t)(ecx + 0xF4u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    TS32((uint32_t)(ecx + 0xF8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    TS32((uint32_t)(ecx + 0xFCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    TS32((uint32_t)(ecx + 0x100u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCCu)));
    TS32((uint32_t)(ecx + 0x104u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x13Cu)));
    TS32((uint32_t)(ecx + 0x10Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0xD0u)));
    TS16((uint32_t)(ecx + 0x124u), (uint16_t)(((uint16_t)edx)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x68u)));
    MF32((uint32_t)(ecx + 0x128u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1F3564Cu; SPILL(); f_1F12B70(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F35650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x144u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x80u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x84u)));
    MF32((uint32_t)(eax + 0x4Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ecx + 0x88u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(eax + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8Cu)));
    MF32((uint32_t)(eax + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x90u)));
    MF32((uint32_t)(eax + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x94u)));
    MF32((uint32_t)(eax + 0x58u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x98u)));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x9Cu)));
    MF32((uint32_t)(eax + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xA0u)));
    MF32((uint32_t)(eax + 0x64u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xA4u)));
    MF32((uint32_t)(eax + 0x6Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xA8u)));
    MF32((uint32_t)(eax + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xACu)));
    MF32((uint32_t)(eax + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xB0u)));
    MF32((uint32_t)(eax + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xB4u)));
    MF32((uint32_t)(eax + 0x7Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xB8u)));
    MF32((uint32_t)(eax + 0x80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xBCu)));
    MF32((uint32_t)(eax + 0x84u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xC0u)));
    MF32((uint32_t)(eax + 0x88u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xC4u)));
    MF32((uint32_t)(eax + 0x8Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xC8u)));
    MF32((uint32_t)(eax + 0x90u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCCu)));
    MF32((uint32_t)(eax + 0x94u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xD0u)));
    MF32((uint32_t)(eax + 0x98u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xD4u)));
    MF32((uint32_t)(eax + 0x9Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xD8u)));
    MF32((uint32_t)(eax + 0xA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xDCu)));
    MF32((uint32_t)(eax + 0xA4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xE0u)));
    MF32((uint32_t)(eax + 0xA8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xE4u)));
    MF32((uint32_t)(eax + 0xACu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xE8u)));
    MF32((uint32_t)(eax + 0xB0u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xECu)));
    TS32((uint32_t)(eax + 0xB4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xF0u)));
    TS32((uint32_t)(eax + 0xB8u), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    TS16((uint32_t)(eax + 0xBCu), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xF8u)));
    TS32((uint32_t)(eax + 0xC0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xFCu)));
    TS32((uint32_t)(eax + 0xC4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x100u)));
    TS32((uint32_t)(eax + 0xC8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    TS32((uint32_t)(eax + 0xCCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10Cu)));
    TS32((uint32_t)(eax + 0x13Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x124u)));
    TS16((uint32_t)(eax + 0xD0u), (uint16_t)(((uint16_t)edx)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x128u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF32((uint32_t)(eax + 0x68u)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F357FCu; SPILL(); f_1F11B40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F35800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(edx + 0x110u), (uint32_t)(ecx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + 0x4u));
    ecx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)((uint32_t)(eax + 0x10u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x34u)));
    MF32((uint32_t)(edx + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x38u)));
    MF32((uint32_t)(edx + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x3Cu)));
    MF32((uint32_t)(edx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x40u)));
    MF32((uint32_t)(edx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x44u)));
    MF32((uint32_t)(edx + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x48u)));
    MF32((uint32_t)(edx + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4Cu)));
    MF32((uint32_t)(edx + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x50u)));
    MF32((uint32_t)(edx + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x54u)));
    MF32((uint32_t)(edx + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x58u)));
    MF32((uint32_t)(edx + 0x4Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x5Cu)));
    MF32((uint32_t)(edx + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x60u)));
    MF32((uint32_t)(edx + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x64u)));
    MF32((uint32_t)(edx + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x68u)));
    MF32((uint32_t)(edx + 0x5Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x6Cu)));
    MF32((uint32_t)(edx + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x70u)));
    MF32((uint32_t)(edx + 0x64u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    TS32((uint32_t)(edx + 0x6Cu), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x78u)));
    MF32((uint32_t)(edx + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x7Cu)));
    MF32((uint32_t)(edx + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x80u)));
    MF32((uint32_t)(edx + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x84u)));
    MF32((uint32_t)(edx + 0x7Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x88u)));
    MF32((uint32_t)(edx + 0x80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8Cu)));
    MF32((uint32_t)(edx + 0x84u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x90u)));
    MF32((uint32_t)(edx + 0x88u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x94u)));
    MF32((uint32_t)(edx + 0x8Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x98u)));
    TS16((uint32_t)(edx + 0xD4u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    TS32((uint32_t)(edx + 0xD8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xA0u)));
    TS32((uint32_t)(edx + 0xDCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    TS32((uint32_t)(edx + 0xE0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    TS32((uint32_t)(edx + 0xE4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    TS32((uint32_t)(edx + 0x108u), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(eax + 0xD8u)));
    MF32((uint32_t)(edx + 0xECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xDCu)));
    MF32((uint32_t)(edx + 0xF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xE0u)));
    MF32((uint32_t)(edx + 0xF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xE4u)));
    MF32((uint32_t)(edx + 0xF8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(edx + 0xFCu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(eax + 0xECu)));
    MF32((uint32_t)(edx + 0x100u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xF0u)));
    MF32((uint32_t)(edx + 0x104u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xF4u)));
    MF32((uint32_t)(edx + 0x68u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xF8u)));
    TS16((uint32_t)(edx + 0xE8u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1F35994u; SPILL(); f_1F10A20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F359A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F359A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F359B7u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F35A1D;
    goto L_1F359BB;
L_1F359BB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053EB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F359CDu; SPILL(); f_1F4C6F0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x53u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F359D8u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F35A16;
    goto L_1F359DC;
L_1F359DC:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F359EBu; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204FBBCu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F359FDu; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20541B8u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35A0Fu; SPILL(); f_1F4C800(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35A16u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F35A16:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35A1Du; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F35A1D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F35A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    MF32((uint32_t)(ecx + 0x40u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    MF32((uint32_t)(ecx + 0x44u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(ecx + 0x8u));
    fpush(c, (double)MF32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(ecx + 0x48u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    edi = (uint32_t)(edx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(edx + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x30u)));
    MF32((uint32_t)(edx + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x34u)));
    MF32((uint32_t)(edx + 0x2Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F35A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35A80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + 0x3Cu), (uint32_t)(ecx));
    edi = (uint32_t)((uint32_t)(edx + 0x8u));
    ecx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(edx + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x30u)));
    MF32((uint32_t)(edx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x34u)));
    MF32((uint32_t)(edx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x40u)));
    MF32((uint32_t)(edx + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x44u)));
    MF32((uint32_t)(edx + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(edx + 0x48u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F35AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35AD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x55u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35AE7u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F35B4D;
    goto L_1F35AEB;
L_1F35AEB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F874u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35AFDu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x53u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35B08u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F35B46;
    goto L_1F35B0C;
L_1F35B0C:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35B1Bu; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204FBBCu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35B2Du; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20541B8u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35B3Fu; SPILL(); f_1F4C800(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35B46u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F35B46:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35B4Du; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F35B4D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F35B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(ecx + 0x40u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)(ecx + 0x8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    edi = (uint32_t)(edx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(edx + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x30u)));
    MF32((uint32_t)(edx + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x34u)));
    MF32((uint32_t)(edx + 0x2Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F35BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35BA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + 0x3Cu), (uint32_t)(eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebx + 0x8u));
    ecx = (uint32_t)((uint32_t)0x9u);
    edi = (uint32_t)((uint32_t)(edx + 0x8u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(ebx + 0x2Cu)));
    MF32((uint32_t)(edx + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x30u)));
    MF32((uint32_t)(edx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x34u)));
    MF32((uint32_t)(edx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x40u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    MF32((uint32_t)(ecx + 0x40u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F35BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35BE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x56u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35BF7u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F35C6F;
    goto L_1F35BFB;
L_1F35BFB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F874u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35C0Du; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F86Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x44u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35C1Fu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x53u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35C2Au; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F35C68;
    goto L_1F35C2E;
L_1F35C2E:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35C3Du; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204FBBCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35C4Fu; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20541B8u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35C61u; SPILL(); f_1F4C800(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35C68u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F35C68:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35C6Fu; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F35C6F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F35C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35C80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(ecx + 0x40u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x44u)));
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    MF32((uint32_t)(ecx + 0x44u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)(ecx + 0x8u));
    ecx = (uint32_t)((uint32_t)0x9u);
    edi = (uint32_t)(edx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(edx + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x30u)));
    MF32((uint32_t)(edx + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x34u)));
    MF32((uint32_t)(edx + 0x2Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F35CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35CD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)(ecx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0x8u));
    ecx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(ebx + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x30u)));
    MF32((uint32_t)(ebx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x34u)));
    MF32((uint32_t)(ebx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x40u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(ecx + 0x40u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    fpush(c, (double)MF32((uint32_t)(eax + 0x44u)));
    MF32((uint32_t)(ecx + 0x44u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F35D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x57u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35D37u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F35D9D;
    goto L_1F35D3B;
L_1F35D3B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053ED0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35D4Du; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x53u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35D58u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F35D96;
    goto L_1F35D5C;
L_1F35D5C:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35D6Bu; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204FBBCu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35D7Du; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20541B8u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35D8Fu; SPILL(); f_1F4C800(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35D96u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F35D96:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35D9Du; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F35D9D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F35DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35DB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F35DC4u; SPILL(); f_1F10960(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    ecx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x24u)));
    MF32((uint32_t)(edx + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x28u)));
    MF32((uint32_t)(edx + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(edx + 0x2Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F35E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + 0x8u));
    TS32((uint32_t)(edx + 0x3Cu), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)((uint32_t)(ebx + 0x8u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(ebx + 0x2Cu)));
    MF32((uint32_t)(edx + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x30u)));
    MF32((uint32_t)(edx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x34u)));
    MF32((uint32_t)(edx + 0x34u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(edx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1F35E3Cu; SPILL(); f_1F10980(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F35E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35E50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edx));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1F35E6Bu; SPILL(); f_1F12DA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F35E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x1F35E8Bu; SPILL(); f_1F12410(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F35E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x5Au; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35EA7u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F35F91;
    goto L_1F35EAF;
L_1F35EAF:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35EBEu; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A90u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35ED0u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204FBBCu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35EE2u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054240u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35EF4u; SPILL(); f_1F4C6F0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x205422Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35F06u; SPILL(); f_1F4BEF0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x205421Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x3Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35F18u; SPILL(); f_1F4C6F0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054208u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35F2Au; SPILL(); f_1F4BEF0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20541F8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x6Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35F3Cu; SPILL(); f_1F4C6F0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20541ECu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35F4Eu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20541DCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35F60u; SPILL(); f_1F4C6F0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20541C8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x88u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35F75u; SPILL(); f_1F4C6F0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20541C0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x94u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35F8Au; SPILL(); f_1F4C6F0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F35F91u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F35F91:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F35FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F35FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(edx)));
    MF32((uint32_t)(eax + 0xCu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(edx + 0xCu));
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    edi = (uint32_t)((uint32_t)(eax + 0x18u));
    MF32((uint32_t)(eax + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x9u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(edx + 0x30u)));
    MF32((uint32_t)(eax + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x34u)));
    MF32((uint32_t)(eax + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x38u)));
    MF32((uint32_t)(eax + 0x44u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(edx + 0x3Cu));
    edi = (uint32_t)((uint32_t)(eax + 0x48u));
    ecx = (uint32_t)((uint32_t)0x9u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(edx + 0x60u)));
    MF32((uint32_t)(eax + 0x6Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x64u)));
    MF32((uint32_t)(eax + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x68u)));
    MF32((uint32_t)(eax + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x6Cu)));
    MF32((uint32_t)(eax + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x70u)));
    MF32((uint32_t)(eax + 0x7Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x74u)));
    MF32((uint32_t)(eax + 0x80u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    fpush(c, (double)MF32((uint32_t)(edx + 0x78u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(eax + 0x84u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x7Cu)));
    MF32((uint32_t)(eax + 0x88u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x80u)));
    MF32((uint32_t)(eax + 0x8Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x84u)));
    MF32((uint32_t)(eax + 0x90u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x88u)));
    MF32((uint32_t)(eax + 0x94u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x8Cu)));
    MF32((uint32_t)(eax + 0x98u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x90u)));
    MF32((uint32_t)(eax + 0x9Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F36070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F36070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(edx + 0x94u), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(eax + 0x18u));
    fpush(c, (double)MF32((uint32_t)(eax + 0x14u)));
    edi = (uint32_t)((uint32_t)(edx + 0xCu));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x9u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x3Cu)));
    MF32((uint32_t)(edx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x40u)));
    MF32((uint32_t)(edx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x44u)));
    MF32((uint32_t)(edx + 0x38u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(eax + 0x48u));
    edi = (uint32_t)((uint32_t)(edx + 0x3Cu));
    ecx = (uint32_t)((uint32_t)0x9u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x6Cu)));
    MF32((uint32_t)(edx + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x70u)));
    MF32((uint32_t)(edx + 0x64u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x74u)));
    MF32((uint32_t)(edx + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x78u)));
    MF32((uint32_t)(edx + 0x6Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x7Cu)));
    MF32((uint32_t)(edx + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x80u)));
    MF32((uint32_t)(edx + 0x74u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    fpush(c, (double)MF32((uint32_t)(eax + 0x84u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(edx + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x88u)));
    MF32((uint32_t)(edx + 0x7Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8Cu)));
    MF32((uint32_t)(edx + 0x80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x90u)));
    MF32((uint32_t)(edx + 0x84u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x94u)));
    MF32((uint32_t)(edx + 0x88u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x98u)));
    MF32((uint32_t)(edx + 0x8Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x9Cu)));
    MF32((uint32_t)(edx + 0x90u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F36140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F36140:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_1F36160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F36160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x5Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36175u; SPILL(); f_1F4F890(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F3619D;
    goto L_1F3617C;
L_1F3617C:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F3619D;
    goto L_1F36185;
L_1F36185:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F36192u; SPILL(); f_1F4AA20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3619Du; SPILL(); f_1F4FC60(c); RELOAD();
L_1F3619D:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F361AD;
    goto L_1F361A6;
L_1F361A6:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi)), &f);
    if (f.zf) goto L_1F361C8;
    goto L_1F361AD;
L_1F361AD:
    ecx = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054258u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F361BFu; SPILL(); f_1F50250(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F361D0;
    goto L_1F361C8;
L_1F361C8:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(edi + 0x2u)), &f);
    if (f.zf) goto L_1F361EC;
    goto L_1F361D0;
L_1F361D0:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054254u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F361E3u; SPILL(); f_1F50250(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F361F9;
    goto L_1F361EC;
L_1F361EC:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(edi + 0x4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F3620E;
    goto L_1F361F9;
L_1F361F9:
    fpush(c, (double)MF32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x205424Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F3620Eu; SPILL(); f_1F4FC00(c); RELOAD();
L_1F3620E:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36215u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F36220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F36220:
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_1F36230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F36230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(edx + 0x10u));
    ecx = (uint32_t)((uint32_t)0x9u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x24u)));
    MF32((uint32_t)(edx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x28u)));
    MF32((uint32_t)(edx + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(edx + 0x3Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    TS32((uint32_t)(edx + 0x40u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x58u)));
    TS16((uint32_t)(edx + 0x44u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    TS32((uint32_t)(edx + 0x48u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    TS32((uint32_t)(edx + 0x4Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    TS32((uint32_t)(edx + 0x50u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    TS32((uint32_t)(edx + 0x54u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x84u)));
    TS32((uint32_t)(edx + 0x5Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    TS32((uint32_t)(edx + 0x60u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    TS32((uint32_t)(edx + 0x64u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    TS32((uint32_t)(edx + 0x68u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    TS32((uint32_t)(edx + 0x6Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x70u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edx + 0x70u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F362BEu; SPILL(); f_1F12C00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F362D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F362D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(ecx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edx + 0x10u));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0x9u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(edx + 0x34u)));
    MF32((uint32_t)(eax + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x38u)));
    MF32((uint32_t)(eax + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x3Cu)));
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x44u)));
    TS16((uint32_t)(eax + 0x58u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    TS32((uint32_t)(eax + 0x64u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    TS32((uint32_t)(eax + 0x68u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    TS32((uint32_t)(eax + 0x84u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    TS32((uint32_t)(eax + 0x74u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    TS32((uint32_t)(eax + 0x78u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    TS32((uint32_t)(eax + 0x7Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    TS32((uint32_t)(eax + 0x80u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x70u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + 0x70u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3635Eu; SPILL(); f_1F122C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F36370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F36370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x5Eu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36387u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F364B3;
    goto L_1F3638F;
L_1F3638F:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3639Eu; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A90u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F363B0u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204FBBCu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F363C2u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054360u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F363D4u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054358u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F363E6u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054350u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F363F8u; SPILL(); f_1F4C6F0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054348u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3640Au; SPILL(); f_1F4C6F0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x205432Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x2Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3641Cu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054318u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3642Eu; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20542FCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36440u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20542E4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36452u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20542CCu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x3Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36464u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20542B0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36476u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054294u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x44u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36488u; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x205427Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x48u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3649Au; SPILL(); f_1F4C580(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054264u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F364ACu; SPILL(); f_1F4C580(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F364B3u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F364B3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F364C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F364C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x18u)));
    MF32((uint32_t)(ecx + 0x14u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(ecx + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x20u)));
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x24u)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x28u)));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(ecx + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x30u)));
    MF32((uint32_t)(ecx + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x34u)));
    MF32((uint32_t)(ecx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x38u)));
    MF32((uint32_t)(ecx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x3Cu)));
    MF32((uint32_t)(ecx + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x40u)));
    MF32((uint32_t)(ecx + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x44u)));
    MF32((uint32_t)(ecx + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x48u)));
    MF32((uint32_t)(ecx + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4Cu)));
    MF32((uint32_t)(ecx + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x50u)));
    MF32((uint32_t)(ecx + 0x4Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1F36530u; SPILL(); f_1F10A60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F36540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F36540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    MF32((uint32_t)(eax + 0x18u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(eax + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    MF32((uint32_t)(eax + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    MF32((uint32_t)(eax + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    MF32((uint32_t)(eax + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x28u)));
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x2Cu)));
    MF32((uint32_t)(eax + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x30u)));
    MF32((uint32_t)(eax + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x34u)));
    MF32((uint32_t)(eax + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x38u)));
    MF32((uint32_t)(eax + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x3Cu)));
    MF32((uint32_t)(eax + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x40u)));
    MF32((uint32_t)(eax + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x44u)));
    MF32((uint32_t)(eax + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x48u)));
    MF32((uint32_t)(eax + 0x4Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF32((uint32_t)(eax + 0x50u)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F365B0u; SPILL(); f_1F10A90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F365C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F365C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x61u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F365D7u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F36661;
    goto L_1F365DF;
L_1F365DF:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F365EEu; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A90u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36600u; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054374u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36612u; SPILL(); f_1F4DF50(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054368u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36624u; SPILL(); f_1F4E4B0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36636u; SPILL(); f_1F4C520(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053BF4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x2Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36648u; SPILL(); f_1F4D970(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053BE4u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x3Cu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3665Au; SPILL(); f_1F4DB70(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36661u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F36661:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F36670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F36670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(edx));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1F36686u; SPILL(); f_1F121E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F36690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F36690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x1F366A6u; SPILL(); f_1F106B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F366B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F366B0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_1F366C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F366C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F366DBu; SPILL(); f_1F4F890(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F36703;
    goto L_1F366E2;
L_1F366E2:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F36703;
    goto L_1F366EB;
L_1F366EB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F366F8u; SPILL(); f_1F4AA20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36703u; SPILL(); f_1F4FC60(c); RELOAD();
L_1F36703:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F36711;
    goto L_1F3670C;
L_1F3670C:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F3672B;
    goto L_1F36711;
L_1F36711:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053B90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36722u; SPILL(); f_1F4FC60(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F36731;
    goto L_1F3672B;
L_1F3672B:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F36743;
    goto L_1F36731;
L_1F36731:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053B7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36743u; SPILL(); f_1F4FBB0(c); RELOAD();
L_1F36743:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1F3676D;
    goto L_1F3674C;
L_1F3674C:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3675Eu; SPILL(); f_1F4FBB0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36765u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1F3676D:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F36782;
    goto L_1F36776;
L_1F36776:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.zf) goto L_1F36804;
    goto L_1F36782;
L_1F36782:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3678Du; SPILL(); f_1F4F890(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F367A0u; SPILL(); f_1F4FC60(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx));
L_1F367B0:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1F367BF;
    goto L_1F367B5;
L_1F367B5:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1F367FC;
    goto L_1F367B8;
L_1F367B8:
    ebx = (uint32_t)((uint32_t)0x205303Cu);
    goto L_1F367C4;
L_1F367BF:
    ebx = (uint32_t)((uint32_t)0x205301Cu);
L_1F367C4:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F367CFu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F367EE;
    goto L_1F367D6;
L_1F367D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x8u)) & edi), &f);
    if (f.zf) goto L_1F367E3;
    goto L_1F367DE;
L_1F367DE:
    eax = (uint32_t)((uint32_t)0x1u);
L_1F367E3:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F367EEu; SPILL(); f_1F4FB60(c); RELOAD();
L_1F367EE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(rol32(edi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F367B0;
    goto L_1F367FC;
L_1F367FC:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36803u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1F36804:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3680Bu; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F36820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F36820:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F36838u; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F36910;
    goto L_1F36840;
L_1F36840:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053B90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3684Fu; SPILL(); f_1F4C5E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053B7Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F36861u; SPILL(); f_1F4C520(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_1F36891;
    goto L_1F3686C;
L_1F3686C:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3687Cu; SPILL(); f_1F4C520(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1F36889u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1F36891:
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3689Du; SPILL(); f_1F4F890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1F36909;
    goto L_1F368A1;
L_1F368A1:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)0x1u);
L_1F368B0:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1F368BF;
    goto L_1F368B5;
L_1F368B5:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1F36901;
    goto L_1F368B8;
L_1F368B8:
    edi = (uint32_t)((uint32_t)0x205303Cu);
    goto L_1F368C4;
L_1F368BF:
    edi = (uint32_t)((uint32_t)0x205301Cu);
L_1F368C4:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F368CFu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F368F0;
    goto L_1F368D6;
L_1F368D6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1F368E7u; SPILL(); f_1F4C460(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F368F0;
    goto L_1F368ED;
L_1F368ED:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) | esi), &f)));
L_1F368F0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(rol32(esi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F368B0;
    goto L_1F36901;
L_1F36901:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F36908u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1F36909:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F36910u; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F36910:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F36920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F36920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x110u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x10u));
    ecx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)((uint32_t)(edx + 0x4u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(edx + 0x28u)));
    MF32((uint32_t)(eax + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x2Cu)));
    MF32((uint32_t)(eax + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x30u)));
    MF32((uint32_t)(eax + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x34u)));
    MF32((uint32_t)(eax + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x38u)));
    MF32((uint32_t)(eax + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x3Cu)));
    MF32((uint32_t)(eax + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x40u)));
    MF32((uint32_t)(eax + 0x4Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x44u)));
    MF32((uint32_t)(eax + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x48u)));
    MF32((uint32_t)(eax + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x4Cu)));
    MF32((uint32_t)(eax + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x50u)));
    MF32((uint32_t)(eax + 0x5Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x54u)));
    MF32((uint32_t)(eax + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x58u)));
    MF32((uint32_t)(eax + 0x64u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x5Cu)));
    MF32((uint32_t)(eax + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x60u)));
    MF32((uint32_t)(eax + 0x6Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(edx + 0x6Cu)));
    MF32((uint32_t)(eax + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x70u)));
    MF32((uint32_t)(eax + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x74u)));
    MF32((uint32_t)(eax + 0x7Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x78u)));
    MF32((uint32_t)(eax + 0x80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x7Cu)));
    MF32((uint32_t)(eax + 0x84u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0xD4u)));
    TS16((uint32_t)(eax + 0x88u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xDCu)));
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xE0u)));
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xE4u)));
    TS32((uint32_t)(eax + 0x98u), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(edx + 0xECu)));
    MF32((uint32_t)(eax + 0xA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xF0u)));
    MF32((uint32_t)(eax + 0xA4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xF4u)));
    MF32((uint32_t)(eax + 0xA8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xF8u)));
    MF32((uint32_t)(eax + 0xACu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xFCu)));
    MF32((uint32_t)(eax + 0xB0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x100u)));
    MF32((uint32_t)(eax + 0xB4u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    TS32((uint32_t)(eax + 0xB8u), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(edx + 0x104u)));
    MF32((uint32_t)(eax + 0xE0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x64u)));
    MF32((uint32_t)(eax + 0xE4u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0xE8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + 0xE8u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F36A84u; SPILL(); f_1F12280(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F36A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F36A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(edx + 0x110u), (uint32_t)(ecx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + 0x4u));
    ecx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)((uint32_t)(eax + 0x10u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x34u)));
    MF32((uint32_t)(edx + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x38u)));
    MF32((uint32_t)(edx + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x3Cu)));
    MF32((uint32_t)(edx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x40u)));
    MF32((uint32_t)(edx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x44u)));
    MF32((uint32_t)(edx + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x48u)));
    MF32((uint32_t)(edx + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4Cu)));
    MF32((uint32_t)(edx + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x50u)));
    MF32((uint32_t)(edx + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x54u)));
    MF32((uint32_t)(edx + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x58u)));
    MF32((uint32_t)(edx + 0x4Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x5Cu)));
    MF32((uint32_t)(edx + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x60u)));
    MF32((uint32_t)(edx + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x64u)));
    MF32((uint32_t)(edx + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x68u)));
    MF32((uint32_t)(edx + 0x5Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x6Cu)));
    MF32((uint32_t)(edx + 0x60u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    TS32((uint32_t)(edx + 0x68u), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(eax + 0x74u)));
    MF32((uint32_t)(edx + 0x6Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x78u)));
    MF32((uint32_t)(edx + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x7Cu)));
    MF32((uint32_t)(edx + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x80u)));
    MF32((uint32_t)(edx + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x84u)));
    MF32((uint32_t)(edx + 0x7Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x88u)));
    TS16((uint32_t)(edx + 0xD4u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    TS32((uint32_t)(edx + 0xD8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    TS32((uint32_t)(edx + 0xDCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    TS32((uint32_t)(edx + 0xE0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    TS32((uint32_t)(edx + 0xE4u), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(eax + 0xA0u)));
    MF32((uint32_t)(edx + 0xECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xA4u)));
    MF32((uint32_t)(edx + 0xF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xA8u)));
    MF32((uint32_t)(edx + 0xF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xACu)));
    MF32((uint32_t)(edx + 0xF8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xB0u)));
    MF32((uint32_t)(edx + 0xFCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xB4u)));
    MF32((uint32_t)(edx + 0x100u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    TS32((uint32_t)(edx + 0x108u), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(eax + 0xE0u)));
    MF32((uint32_t)(edx + 0x104u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xE4u)));
    MF32((uint32_t)(edx + 0x64u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edx + 0xE8u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F36BF4u; SPILL(); f_1F10CF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F36C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F36C00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(ecx + 0x4Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(ecx + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(ecx + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(ecx + 0x58u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    TS32((uint32_t)(ecx + 0x5Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    TS32((uint32_t)(ecx + 0x60u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    TS32((uint32_t)(ecx + 0x94u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(ecx + 0x98u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    TS32((uint32_t)(ecx + 0x9Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    TS32((uint32_t)(ecx + 0xA0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    TS32((uint32_t)(ecx + 0xA4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    TS32((uint32_t)(ecx + 0xA8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    TS32((uint32_t)(ecx + 0xACu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    TS32((uint32_t)(ecx + 0xB0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    TS32((uint32_t)(ecx + 0xB4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    TS32((uint32_t)(ecx + 0xB8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    TS32((uint32_t)(ecx + 0xBCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    TS32((uint32_t)(ecx + 0xC0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    TS32((uint32_t)(ecx + 0xC4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    TS32((uint32_t)(ecx + 0xC8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    TS32((uint32_t)(ecx + 0xCCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    TS32((uint32_t)(ecx + 0xD0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x84u)));
    TS32((uint32_t)(ecx + 0xD4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    TS32((uint32_t)(ecx + 0xD8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    TS32((uint32_t)(ecx + 0xDCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    TS32((uint32_t)(ecx + 0xE0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    TS32((uint32_t)(ecx + 0xE4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    TS32((uint32_t)(ecx + 0xE8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA0u)));
    TS32((uint32_t)(ecx + 0xECu), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1F36D1Au; SPILL(); f_1F0F890(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F36D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F36D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ecx + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x54u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x58u)));
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x60u)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x98u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x9Cu)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xA0u)));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xA4u)));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xA8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xACu)));
    TS32((uint32_t)(eax + 0x6Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xB0u)));
    TS32((uint32_t)(eax + 0x78u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xB4u)));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xB8u)));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    TS32((uint32_t)(eax + 0x64u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xC4u)));
    TS32((uint32_t)(eax + 0x68u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    TS32((uint32_t)(eax + 0x74u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCCu)));
    TS32((uint32_t)(eax + 0x7Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xD0u)));
    TS32((uint32_t)(eax + 0x80u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xD4u)));
    TS32((uint32_t)(eax + 0x84u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xD8u)));
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xDCu)));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE0u)));
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    TS32((uint32_t)(eax + 0x98u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xE8u)));
    TS32((uint32_t)(eax + 0x9Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0xA0u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x1F36E3Au; SPILL(); f_1F0F5E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F36E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F36E40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x69u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36E55u; SPILL(); f_1F4F890(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F36E7D;
    goto L_1F36E5C;
L_1F36E5C:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F36E7D;
    goto L_1F36E65;
L_1F36E65:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F36E72u; SPILL(); f_1F4AA20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36E7Du; SPILL(); f_1F4FC60(c); RELOAD();
L_1F36E7D:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F36E8E;
    goto L_1F36E86;
L_1F36E86:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x10000u, &f);
    if (f.zf) goto L_1F36EA8;
    goto L_1F36E8E;
L_1F36E8E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054398u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36E9Fu; SPILL(); f_1F4FBB0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F36EB1;
    goto L_1F36EA8;
L_1F36EA8:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x100u, &f);
    if (f.zf) goto L_1F36ECC;
    goto L_1F36EB1;
L_1F36EB1:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x205438Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36EC3u; SPILL(); f_1F4FBB0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F36ED5;
    goto L_1F36ECC;
L_1F36ECC:
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), (uint32_t)0x800u, &f);
    if (f.zf) goto L_1F36EE7;
    goto L_1F36ED5;
L_1F36ED5:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2054380u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36EE7u; SPILL(); f_1F4FBB0(c); RELOAD();
L_1F36EE7:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F36EEEu; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F36F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F36F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F36F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F36F20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F36F35u; SPILL(); f_1F4F890(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F36F5D;
    goto L_1F36F3C;
L_1F36F3C:
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F36F5D;
    goto L_1F36F45;
L_1F36F45:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F36F52u; SPILL(); f_1F4AA20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F36F5Du; SPILL(); f_1F4FC60(c); RELOAD();
L_1F36F5D:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F36F72;
    goto L_1F36F66;
L_1F36F66:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F36F8F;
    goto L_1F36F72;
L_1F36F72:
    fpush(c, (double)MF32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F5B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F36F86u; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F36F9C;
    goto L_1F36F8F;
L_1F36F8F:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F36FBA;
    goto L_1F36F9C;
L_1F36F9C:
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F36FB1u; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F36FC7;
    goto L_1F36FBA;
L_1F36FBA:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F36FDC;
    goto L_1F36FC7;
L_1F36FC7:
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053C80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F36FDCu; SPILL(); f_1F4FC00(c); RELOAD();
L_1F36FDC:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F36FE3u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F36FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F36FF0:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(ecx);
    M32((uint32_t)(eax + 0x3Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x40u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x44u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0xCu), (uint16_t)(((uint16_t)edx)));
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    M32((uint32_t)(eax + 0x2Cu)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    TS16((uint32_t)(eax + 0x4Cu), (uint16_t)(((uint16_t)ecx)));
    esp += 4; SPILL(); return;
}

void f_1F37060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F37060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F37076u; SPILL(); f_1F4F890(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37084;
    goto L_1F3707F;
L_1F3707F:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F3709E;
    goto L_1F37084;
L_1F37084:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F37095u; SPILL(); f_1F4FC60(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F370A4;
    goto L_1F3709E;
L_1F3709E:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F370BF;
    goto L_1F370A4;
L_1F370A4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F370B6u; SPILL(); f_1F4FC60(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F370C5;
    goto L_1F370BF;
L_1F370BF:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F370E0;
    goto L_1F370C5;
L_1F370C5:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053D2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F370D7u; SPILL(); f_1F4FB60(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F370E8;
    goto L_1F370E0;
L_1F370E0:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xCu)), &f);
    if (f.zf) goto L_1F37104;
    goto L_1F370E8;
L_1F370E8:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053D1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F370FBu; SPILL(); f_1F50250(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37111;
    goto L_1F37104;
L_1F37104:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x10u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F3712F;
    goto L_1F37111;
L_1F37111:
    fpush(c, (double)MF32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053D0Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F37126u; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F3713C;
    goto L_1F3712F;
L_1F3712F:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x14u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F3715A;
    goto L_1F3713C;
L_1F3713C:
    fpush(c, (double)MF32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053CFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F37151u; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37167;
    goto L_1F3715A;
L_1F3715A:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x18u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F37185;
    goto L_1F37167;
L_1F37167:
    fpush(c, (double)MF32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F3717Cu; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37192;
    goto L_1F37185;
L_1F37185:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x1Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F371B0;
    goto L_1F37192;
L_1F37192:
    fpush(c, (double)MF32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053CE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F371A7u; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F371BD;
    goto L_1F371B0;
L_1F371B0:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x20u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F371D2;
    goto L_1F371BD;
L_1F371BD:
    fpush(c, (double)MF32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053CD8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F371D2u; SPILL(); f_1F4FC00(c); RELOAD();
L_1F371D2:
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1F371EF;
    goto L_1F371DB;
L_1F371DB:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053CC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F371EDu; SPILL(); f_1F4FBB0(c); RELOAD();
    goto L_1F37238;
L_1F371EF:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F371FE;
    goto L_1F371F8;
L_1F371F8:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F37238;
    goto L_1F371FE;
L_1F371FE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1F37229;
    goto L_1F37208;
L_1F37208:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1F373ECu)); goto L_dispatch; }
L_1F3720F:
    eax = (uint32_t)((uint32_t)0x2051FE0u);
    goto L_1F37229;
L_1F37216:
    eax = (uint32_t)((uint32_t)0x2051FD4u);
    goto L_1F37229;
L_1F3721D:
    eax = (uint32_t)((uint32_t)0x2051FC4u);
    goto L_1F37229;
L_1F37224:
    eax = (uint32_t)((uint32_t)0x2051FB8u);
L_1F37229:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053CC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F37238u; SPILL(); f_1F4FC60(c); RELOAD();
L_1F37238:
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1F37255;
    goto L_1F37241;
L_1F37241:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053CACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F37253u; SPILL(); f_1F4FBB0(c); RELOAD();
    goto L_1F3729E;
L_1F37255:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37264;
    goto L_1F3725E;
L_1F3725E:
    (void)sub32(TL32((uint32_t)(esi + 0x28u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F372A7;
    goto L_1F37264;
L_1F37264:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1F3728F;
    goto L_1F3726E;
L_1F3726E:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1F373FCu)); goto L_dispatch; }
L_1F37275:
    eax = (uint32_t)((uint32_t)0x2051FE0u);
    goto L_1F3728F;
L_1F3727C:
    eax = (uint32_t)((uint32_t)0x2051FD4u);
    goto L_1F3728F;
L_1F37283:
    eax = (uint32_t)((uint32_t)0x2051FC4u);
    goto L_1F3728F;
L_1F3728A:
    eax = (uint32_t)((uint32_t)0x2051FB8u);
L_1F3728F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053CACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3729Eu; SPILL(); f_1F4FC60(c); RELOAD();
L_1F3729E:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F372D0;
    goto L_1F372A7;
L_1F372A7:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x2Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1F372D0;
    goto L_1F372B9;
L_1F372B9:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x30u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1F372D0;
    goto L_1F372C6;
L_1F372C6:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x34u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F372E2;
    goto L_1F372D0;
L_1F372D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x2Cu));
    { uint32_t v_ = 0x2053C9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F372E2u; SPILL(); f_1F4FE40(c); RELOAD();
L_1F372E2:
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1F37302;
    goto L_1F372EB;
L_1F372EB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F372FDu; SPILL(); f_1F4FBB0(c); RELOAD();
    goto L_1F373C7;
L_1F37302:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37315;
    goto L_1F3730B;
L_1F3730B:
    (void)sub32(TL32((uint32_t)(esi + 0x38u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F373C7;
    goto L_1F37315;
L_1F37315:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F37320u; SPILL(); f_1F4F890(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F37333u; SPILL(); f_1F4FC60(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1F37342:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_1F373BF;
    goto L_1F3734B;
L_1F3734B:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1F37428u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0x1F3740Cu)); goto L_dispatch; }
L_1F37359:
    ebx = (uint32_t)((uint32_t)0x2052058u);
    goto L_1F37381;
L_1F37360:
    ebx = (uint32_t)((uint32_t)0x2052048u);
    goto L_1F37381;
L_1F37367:
    ebx = (uint32_t)((uint32_t)0x2052038u);
    goto L_1F37381;
L_1F3736E:
    ebx = (uint32_t)((uint32_t)0x2052028u);
    goto L_1F37381;
L_1F37375:
    ebx = (uint32_t)((uint32_t)0x2052010u);
    goto L_1F37381;
L_1F3737C:
    ebx = (uint32_t)((uint32_t)0x2051FF0u);
L_1F37381:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3738Cu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F373AB;
    goto L_1F37393;
L_1F37393:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x38u)) & ecx), &f);
    if (f.zf) goto L_1F373A0;
    goto L_1F3739B;
L_1F3739B:
    eax = (uint32_t)((uint32_t)0x1u);
L_1F373A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F373ABu; SPILL(); f_1F4FB60(c); RELOAD();
L_1F373AB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(rol32(edx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F37342;
    goto L_1F373BF;
L_1F373BF:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F373C6u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1F373C7:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F373DB;
    goto L_1F373CD;
L_1F373CD:
    { uint32_t v_ = 0x2053C94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x3Cu));
    esp -= 4; M32(esp) = 0x1F373DBu; SPILL(); f_1F36F20(c); RELOAD();
L_1F373DB:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F373E2u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F37060u: goto L_1F37060; case 0x1F3707Fu: goto L_1F3707F; case 0x1F37084u: goto L_1F37084; case 0x1F3709Eu: goto L_1F3709E; case 0x1F370A4u: goto L_1F370A4; case 0x1F370BFu: goto L_1F370BF; case 0x1F370C5u: goto L_1F370C5; case 0x1F370E0u: goto L_1F370E0; case 0x1F370E8u: goto L_1F370E8; case 0x1F37104u: goto L_1F37104; case 0x1F37111u: goto L_1F37111; case 0x1F3712Fu: goto L_1F3712F; case 0x1F3713Cu: goto L_1F3713C; case 0x1F3715Au: goto L_1F3715A; case 0x1F37167u: goto L_1F37167; case 0x1F37185u: goto L_1F37185; case 0x1F37192u: goto L_1F37192; case 0x1F371B0u: goto L_1F371B0; case 0x1F371BDu: goto L_1F371BD; case 0x1F371D2u: goto L_1F371D2; case 0x1F371DBu: goto L_1F371DB; case 0x1F371EFu: goto L_1F371EF; case 0x1F371F8u: goto L_1F371F8; case 0x1F371FEu: goto L_1F371FE; case 0x1F37208u: goto L_1F37208; case 0x1F3720Fu: goto L_1F3720F; case 0x1F37216u: goto L_1F37216; case 0x1F3721Du: goto L_1F3721D; case 0x1F37224u: goto L_1F37224; case 0x1F37229u: goto L_1F37229; case 0x1F37238u: goto L_1F37238; case 0x1F37241u: goto L_1F37241; case 0x1F37255u: goto L_1F37255; case 0x1F3725Eu: goto L_1F3725E; case 0x1F37264u: goto L_1F37264; case 0x1F3726Eu: goto L_1F3726E; case 0x1F37275u: goto L_1F37275; case 0x1F3727Cu: goto L_1F3727C; case 0x1F37283u: goto L_1F37283; case 0x1F3728Au: goto L_1F3728A; case 0x1F3728Fu: goto L_1F3728F; case 0x1F3729Eu: goto L_1F3729E; case 0x1F372A7u: goto L_1F372A7; case 0x1F372B9u: goto L_1F372B9; case 0x1F372C6u: goto L_1F372C6; case 0x1F372D0u: goto L_1F372D0; case 0x1F372E2u: goto L_1F372E2; case 0x1F372EBu: goto L_1F372EB; case 0x1F37302u: goto L_1F37302; case 0x1F3730Bu: goto L_1F3730B; case 0x1F37315u: goto L_1F37315; case 0x1F37342u: goto L_1F37342; case 0x1F3734Bu: goto L_1F3734B; case 0x1F37359u: goto L_1F37359; case 0x1F37360u: goto L_1F37360; case 0x1F37367u: goto L_1F37367; case 0x1F3736Eu: goto L_1F3736E; case 0x1F37375u: goto L_1F37375; case 0x1F3737Cu: goto L_1F3737C; case 0x1F37381u: goto L_1F37381; case 0x1F37393u: goto L_1F37393; case 0x1F3739Bu: goto L_1F3739B; case 0x1F373A0u: goto L_1F373A0; case 0x1F373ABu: goto L_1F373AB; case 0x1F373BFu: goto L_1F373BF; case 0x1F373C7u: goto L_1F373C7; case 0x1F373CDu: goto L_1F373CD; case 0x1F373DBu: goto L_1F373DB; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F37428(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F37428:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x6u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, (uint32_t)0xCCCCCCCCu, &f));
    SPILL(); rt_int3(c, 0x1F3744Cu);
    { SPILL(); rt_call(c, 0x1F3744Du); return; }
}

void f_1F37450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F37450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x88u, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(ecx);
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x204D530u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x20u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[0].u[0];
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x204FE10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x28u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x2Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x38u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x3Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x40u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x44u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x48u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x50u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x54u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x58u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x20508B0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax + 0x60u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(eax + 0x5Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x64u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x68u)) = c->xmm[0].u[0];
    TS32((uint32_t)(eax + 0x6Cu), (uint32_t)((uint32_t)0x900u));
    M32((uint32_t)(eax + 0x70u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x74u)) = c->xmm[1].u[0];
    TS32((uint32_t)(eax + 0x78u), (uint32_t)((uint32_t)0x4u));
    M32((uint32_t)(eax + 0x7Cu)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x80u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x84u)) = c->xmm[0].u[0];
    TS32((uint32_t)(eax + 0x88u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1F37590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F37590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF74u));
    esp -= 4; M32(esp) = 0x1F375A8u; SPILL(); f_1F37450(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F375B6u; SPILL(); f_1F4F890(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F375DE;
    goto L_1F375BD;
L_1F375BD:
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F375DE;
    goto L_1F375C6;
L_1F375C6:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F375D3u; SPILL(); f_1F4AA20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F375DEu; SPILL(); f_1F4FC60(c); RELOAD();
L_1F375DE:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F375F8;
    goto L_1F375E7;
L_1F375E7:
    edx = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF74u));
    esp -= 4; M32(esp) = 0x1F375F4u; SPILL(); f_1F2DE90(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1F37610;
    goto L_1F375F8;
L_1F375F8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053DD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F37607u; SPILL(); f_1F4FF30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F3763D;
    goto L_1F37610;
L_1F37610:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x30u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1F3763D;
    goto L_1F3761F;
L_1F3761F:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x34u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1F3763D;
    goto L_1F3762E;
L_1F3762E:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFACu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x38u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F37658;
    goto L_1F3763D;
L_1F3763D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x30u));
    { uint32_t v_ = 0x2053DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3764Fu; SPILL(); f_1F4FE40(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37667;
    goto L_1F37658;
L_1F37658:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x3Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F37685;
    goto L_1F37667;
L_1F37667:
    fpush(c, (double)MF32((uint32_t)(esi + 0x3Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F3767Cu; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F376B2;
    goto L_1F37685;
L_1F37685:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x40u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1F376B2;
    goto L_1F37694;
L_1F37694:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x44u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1F376B2;
    goto L_1F376A3;
L_1F376A3:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x48u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F376CD;
    goto L_1F376B2;
L_1F376B2:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t v_ = 0x2053DACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F376C4u; SPILL(); f_1F4FE40(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F376FA;
    goto L_1F376CD;
L_1F376CD:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x4Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1F376FA;
    goto L_1F376DC;
L_1F376DC:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x50u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1F376FA;
    goto L_1F376EB;
L_1F376EB:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x54u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F37715;
    goto L_1F376FA;
L_1F376FA:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x4Cu));
    { uint32_t v_ = 0x2053D9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3770Cu; SPILL(); f_1F4FE40(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37724;
    goto L_1F37715;
L_1F37715:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x58u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F37742;
    goto L_1F37724;
L_1F37724:
    fpush(c, (double)MF32((uint32_t)(esi + 0x58u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053D8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F37739u; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37751;
    goto L_1F37742;
L_1F37742:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x5Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F3776F;
    goto L_1F37751;
L_1F37751:
    fpush(c, (double)MF32((uint32_t)(esi + 0x5Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F6D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F37766u; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F3777E;
    goto L_1F3776F;
L_1F3776F:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x60u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F3779C;
    goto L_1F3777E;
L_1F3777E:
    fpush(c, (double)MF32((uint32_t)(esi + 0x60u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F6C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F37793u; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F377AB;
    goto L_1F3779C;
L_1F3779C:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x64u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F377C9;
    goto L_1F377AB;
L_1F377AB:
    fpush(c, (double)MF32((uint32_t)(esi + 0x64u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F6B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F377C0u; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F377D8;
    goto L_1F377C9;
L_1F377C9:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x68u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F377ED;
    goto L_1F377D8;
L_1F377D8:
    fpush(c, (double)MF32((uint32_t)(esi + 0x68u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053D78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F377EDu; SPILL(); f_1F4FC00(c); RELOAD();
L_1F377ED:
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1F3780D;
    goto L_1F377F6;
L_1F377F6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F37808u; SPILL(); f_1F4FBB0(c); RELOAD();
    goto L_1F378A0;
L_1F3780D:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37822;
    goto L_1F37816;
L_1F37816:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x6Cu)), &f);
    if (f.zf) goto L_1F378A9;
    goto L_1F37822;
L_1F37822:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3782Eu; SPILL(); f_1F4F890(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F37841u; SPILL(); f_1F4FC60(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1F37850:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F37856u; SPILL(); f_1F2F980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F37898;
    goto L_1F37860;
L_1F37860:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3786Bu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F3788A;
    goto L_1F37872;
L_1F37872:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x6Cu)) & ebx), &f);
    if (f.zf) goto L_1F3787C;
    goto L_1F37877;
L_1F37877:
    eax = (uint32_t)((uint32_t)0x1u);
L_1F3787C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3788Au; SPILL(); f_1F4FB60(c); RELOAD();
L_1F3788A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(rol32(ebx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F37850;
    goto L_1F37898;
L_1F37898:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3789Fu; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1F378A0:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F378B8;
    goto L_1F378A9;
L_1F378A9:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x70u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F378D6;
    goto L_1F378B8;
L_1F378B8:
    fpush(c, (double)MF32((uint32_t)(esi + 0x70u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F6A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F378CDu; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F378E5;
    goto L_1F378D6;
L_1F378D6:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x74u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F37903;
    goto L_1F378E5;
L_1F378E5:
    fpush(c, (double)MF32((uint32_t)(esi + 0x74u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F688u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F378FAu; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F3790B;
    goto L_1F37903;
L_1F37903:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x78u)), &f);
    if (f.zf) goto L_1F37926;
    goto L_1F3790B;
L_1F3790B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F670u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3791Du; SPILL(); f_1F4FBB0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37935;
    goto L_1F37926;
L_1F37926:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x7Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F37953;
    goto L_1F37935;
L_1F37935:
    fpush(c, (double)MF32((uint32_t)(esi + 0x7Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053D60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F3794Au; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37965;
    goto L_1F37953;
L_1F37953:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x80u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F37986;
    goto L_1F37965;
L_1F37965:
    fpush(c, (double)MF32((uint32_t)(esi + 0x80u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053D48u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F3797Du; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37998;
    goto L_1F37986;
L_1F37986:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x84u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F379B0;
    goto L_1F37998;
L_1F37998:
    fpush(c, (double)MF32((uint32_t)(esi + 0x84u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053D38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F379B0u; SPILL(); f_1F4FC00(c); RELOAD();
L_1F379B0:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F379B7u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F379C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F379C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x1Eu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F379D5u; SPILL(); f_1F4F890(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F379FD;
    goto L_1F379DC;
L_1F379DC:
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F379FD;
    goto L_1F379E5;
L_1F379E5:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F379F2u; SPILL(); f_1F4AA20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F379FDu; SPILL(); f_1F4FC60(c); RELOAD();
L_1F379FD:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37A17;
    goto L_1F37A06;
L_1F37A06:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F37A34;
    goto L_1F37A17;
L_1F37A17:
    fpush(c, (double)MF32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F37A2Bu; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37A46;
    goto L_1F37A34;
L_1F37A34:
    c->xmm[0].u[0] = M32((uint32_t)(0x20508D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F37A64;
    goto L_1F37A46;
L_1F37A46:
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F37A5Bu; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37A76;
    goto L_1F37A64;
L_1F37A64:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D5A0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F37A94;
    goto L_1F37A76;
L_1F37A76:
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F37A8Bu; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37AA6;
    goto L_1F37A94;
L_1F37A94:
    c->xmm[0].u[0] = M32((uint32_t)(0x204FBA8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0xCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F37AC4;
    goto L_1F37AA6;
L_1F37AA6:
    fpush(c, (double)MF32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053DF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F37ABBu; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37AD6;
    goto L_1F37AC4;
L_1F37AC4:
    c->xmm[0].u[0] = M32((uint32_t)(0x2050940u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x10u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F37AEB;
    goto L_1F37AD6;
L_1F37AD6:
    fpush(c, (double)MF32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053DE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F37AEBu; SPILL(); f_1F4FC00(c); RELOAD();
L_1F37AEB:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F37AF2u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F37B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F37B00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x78u, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(ecx);
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x28u)) = c->xmm[1].u[0];
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(ebx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    edi = (uint32_t)((uint32_t)(eax + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[1].u[0];
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    M32((uint32_t)(eax + 0x2Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x64u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x68u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)((uint32_t)0x120008u));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    M32((uint32_t)(eax + 0x44u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x48u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4Cu)) = c->xmm[0].u[0];
    TS32((uint32_t)(eax + 0x6Cu), (uint32_t)((uint32_t)0x6Cu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1F37BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F37BE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xECu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)0x120008u);
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x6Cu);
    esp -= 4; M32(esp) = 0x1F37CBBu; SPILL(); f_1F4F890(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F37CE3;
    goto L_1F37CC2;
L_1F37CC2:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37CE3;
    goto L_1F37CCB;
L_1F37CCB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F37CD8u; SPILL(); f_1F4AA20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F37CE3u; SPILL(); f_1F4FC60(c); RELOAD();
L_1F37CE3:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37CF1;
    goto L_1F37CEC;
L_1F37CEC:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F37D0B;
    goto L_1F37CF1;
L_1F37CF1:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F37D02u; SPILL(); f_1F4FC60(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37D11;
    goto L_1F37D0B;
L_1F37D0B:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F37D2C;
    goto L_1F37D11;
L_1F37D11:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204FBBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F37D23u; SPILL(); f_1F4FC60(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37D3B;
    goto L_1F37D2C;
L_1F37D2C:
    edx = (uint32_t)((uint32_t)(ebx + 0x8u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x1F37D37u; SPILL(); f_1F2DE90(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1F37D4D;
    goto L_1F37D3B;
L_1F37D3B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053EA4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebx + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F37D4Du; SPILL(); f_1F4FF30(c); RELOAD();
L_1F37D4D:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1F37D6D;
    goto L_1F37D56;
L_1F37D56:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F37D68u; SPILL(); f_1F4FBB0(c); RELOAD();
    goto L_1F37E01;
L_1F37D6D:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37D7F;
    goto L_1F37D76;
L_1F37D76:
    (void)sub32(TL32((uint32_t)(ebx + 0x38u)), edi, &f);
    if (f.zf) goto L_1F37E0A;
    goto L_1F37D7F;
L_1F37D7F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F37D8Au; SPILL(); f_1F4F890(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E98u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F37D9Du; SPILL(); f_1F4FC60(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)((uint32_t)(esp));
L_1F37DB0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F37DB6u; SPILL(); f_1F2FA70(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1F37DF7;
    goto L_1F37DBF;
L_1F37DBF:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F37DCAu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F37DE9;
    goto L_1F37DD1;
L_1F37DD1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x38u)) & edi), &f);
    if (f.zf) goto L_1F37DDE;
    goto L_1F37DD9;
L_1F37DD9:
    eax = (uint32_t)((uint32_t)0x1u);
L_1F37DDE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F37DE9u; SPILL(); f_1F4FB60(c); RELOAD();
L_1F37DE9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(rol32(edi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F37DB0;
    goto L_1F37DF7;
L_1F37DF7:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F37DFEu; SPILL(); f_1F4CBD0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1F37E01:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37E12;
    goto L_1F37E0A;
L_1F37E0A:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ebx + 0x3Cu)), &f);
    if (f.zf) goto L_1F37E2E;
    goto L_1F37E12;
L_1F37E12:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x3Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F704u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F37E25u; SPILL(); f_1F50250(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37E36;
    goto L_1F37E2E;
L_1F37E2E:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebx + 0x3Eu)), &f);
    if (f.zf) goto L_1F37E52;
    goto L_1F37E36;
L_1F37E36:
    edx = (uint32_t)(TL16((uint32_t)(ebx + 0x3Eu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F37E49u; SPILL(); f_1F50250(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37E58;
    goto L_1F37E52;
L_1F37E52:
    (void)sub32(TL32((uint32_t)(ebx + 0x40u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F37E73;
    goto L_1F37E58;
L_1F37E58:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F37E6Au; SPILL(); f_1F4FC60(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37E85;
    goto L_1F37E73;
L_1F37E73:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebx + 0x44u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F37EA3;
    goto L_1F37E85;
L_1F37E85:
    fpush(c, (double)MF32((uint32_t)(ebx + 0x44u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F37E9Au; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37EB5;
    goto L_1F37EA3;
L_1F37EA3:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebx + 0x48u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F37ED3;
    goto L_1F37EB5;
L_1F37EB5:
    fpush(c, (double)MF32((uint32_t)(ebx + 0x48u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F37ECAu; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37EE5;
    goto L_1F37ED3;
L_1F37ED3:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebx + 0x4Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F37EFA;
    goto L_1F37EE5;
L_1F37EE5:
    fpush(c, (double)MF32((uint32_t)(ebx + 0x4Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F6F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F37EFAu; SPILL(); f_1F4FC00(c); RELOAD();
L_1F37EFA:
    { uint32_t v_ = 0x2053E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x50u));
    esp -= 4; M32(esp) = 0x1F37F08u; SPILL(); f_1F31980(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1F37F33;
    goto L_1F37F11;
L_1F37F11:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F37F23u; SPILL(); f_1F4FBB0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F37F2Au; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1F37F33:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F37F46;
    goto L_1F37F3C;
L_1F37F3C:
    (void)sub32(TL32((uint32_t)(ebx + 0x64u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F3800C;
    goto L_1F37F46;
L_1F37F46:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F37F51u; SPILL(); f_1F4F890(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053E30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F37F64u; SPILL(); f_1F4FC60(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x1u);
L_1F37F72:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x7Fu, &f);
    if ((!f.cf && !f.zf)) goto L_1F38005;
    goto L_1F37F7F;
L_1F37F7F:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1F38040u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0x1F3801Cu)); goto L_dispatch; }
L_1F37F8D:
    edi = (uint32_t)((uint32_t)0x20522CCu);
    goto L_1F37FC3;
L_1F37F94:
    edi = (uint32_t)((uint32_t)0x20522B0u);
    goto L_1F37FC3;
L_1F37F9B:
    edi = (uint32_t)((uint32_t)0x2052298u);
    goto L_1F37FC3;
L_1F37FA2:
    edi = (uint32_t)((uint32_t)0x2052280u);
    goto L_1F37FC3;
L_1F37FA9:
    edi = (uint32_t)((uint32_t)0x2052268u);
    goto L_1F37FC3;
L_1F37FB0:
    edi = (uint32_t)((uint32_t)0x2052250u);
    goto L_1F37FC3;
L_1F37FB7:
    edi = (uint32_t)((uint32_t)0x2052234u);
    goto L_1F37FC3;
L_1F37FBE:
    edi = (uint32_t)((uint32_t)0x2052218u);
L_1F37FC3:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F37FCEu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F37FED;
    goto L_1F37FD5;
L_1F37FD5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x64u)) & ecx), &f);
    if (f.zf) goto L_1F37FE2;
    goto L_1F37FDD;
L_1F37FDD:
    eax = (uint32_t)((uint32_t)0x1u);
L_1F37FE2:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F37FEDu; SPILL(); f_1F4FB60(c); RELOAD();
L_1F37FED:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(rol32(edx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F37F72;
    goto L_1F38005;
L_1F38005:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3800Cu; SPILL(); f_1F4CBD0(c); RELOAD();
L_1F3800C:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F38013u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1F37BE0u: goto L_1F37BE0; case 0x1F37CC2u: goto L_1F37CC2; case 0x1F37CCBu: goto L_1F37CCB; case 0x1F37CE3u: goto L_1F37CE3; case 0x1F37CECu: goto L_1F37CEC; case 0x1F37CF1u: goto L_1F37CF1; case 0x1F37D0Bu: goto L_1F37D0B; case 0x1F37D11u: goto L_1F37D11; case 0x1F37D2Cu: goto L_1F37D2C; case 0x1F37D3Bu: goto L_1F37D3B; case 0x1F37D4Du: goto L_1F37D4D; case 0x1F37D56u: goto L_1F37D56; case 0x1F37D6Du: goto L_1F37D6D; case 0x1F37D76u: goto L_1F37D76; case 0x1F37D7Fu: goto L_1F37D7F; case 0x1F37DB0u: goto L_1F37DB0; case 0x1F37DBFu: goto L_1F37DBF; case 0x1F37DD1u: goto L_1F37DD1; case 0x1F37DD9u: goto L_1F37DD9; case 0x1F37DDEu: goto L_1F37DDE; case 0x1F37DE9u: goto L_1F37DE9; case 0x1F37DF7u: goto L_1F37DF7; case 0x1F37E01u: goto L_1F37E01; case 0x1F37E0Au: goto L_1F37E0A; case 0x1F37E12u: goto L_1F37E12; case 0x1F37E2Eu: goto L_1F37E2E; case 0x1F37E36u: goto L_1F37E36; case 0x1F37E52u: goto L_1F37E52; case 0x1F37E58u: goto L_1F37E58; case 0x1F37E73u: goto L_1F37E73; case 0x1F37E85u: goto L_1F37E85; case 0x1F37EA3u: goto L_1F37EA3; case 0x1F37EB5u: goto L_1F37EB5; case 0x1F37ED3u: goto L_1F37ED3; case 0x1F37EE5u: goto L_1F37EE5; case 0x1F37EFAu: goto L_1F37EFA; case 0x1F37F11u: goto L_1F37F11; case 0x1F37F33u: goto L_1F37F33; case 0x1F37F3Cu: goto L_1F37F3C; case 0x1F37F46u: goto L_1F37F46; case 0x1F37F72u: goto L_1F37F72; case 0x1F37F7Fu: goto L_1F37F7F; case 0x1F37F8Du: goto L_1F37F8D; case 0x1F37F94u: goto L_1F37F94; case 0x1F37F9Bu: goto L_1F37F9B; case 0x1F37FA2u: goto L_1F37FA2; case 0x1F37FA9u: goto L_1F37FA9; case 0x1F37FB0u: goto L_1F37FB0; case 0x1F37FB7u: goto L_1F37FB7; case 0x1F37FBEu: goto L_1F37FBE; case 0x1F37FC3u: goto L_1F37FC3; case 0x1F37FD5u: goto L_1F37FD5; case 0x1F37FDDu: goto L_1F37FDD; case 0x1F37FE2u: goto L_1F37FE2; case 0x1F37FEDu: goto L_1F37FED; case 0x1F38005u: goto L_1F38005; case 0x1F3800Cu: goto L_1F3800C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1F38040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F38040:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(edx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(ebx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax + ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + ecx)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8080808u, &f));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(edi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi)) | ((uint8_t)eax)), &f)));
    edx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F380C7u; SPILL(); f_1F37B00(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(edx + 0x70u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x74u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x78u)) = c->xmm[0].u[0];
    TS32((uint32_t)(edx + 0x6Cu), (uint32_t)((uint32_t)0x21u));
    TS32((uint32_t)(edx + 0x7Cu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(edx);
    esp += 4; SPILL(); return;
}

void f_1F380C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F380C0:
    edx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F380C7u; SPILL(); f_1F37B00(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(edx + 0x70u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x74u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x78u)) = c->xmm[0].u[0];
    TS32((uint32_t)(edx + 0x6Cu), (uint32_t)((uint32_t)0x21u));
    TS32((uint32_t)(edx + 0x7Cu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(edx);
    esp += 4; SPILL(); return;
}

void f_1F380F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F380F0:
    edx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F380F7u; SPILL(); f_1F37B00(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(edx + 0x70u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x74u)) = c->xmm[1].u[0];
    M32((uint32_t)(edx + 0x78u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x7Cu)) = c->xmm[0].u[0];
    TS32((uint32_t)(edx + 0x6Cu), (uint32_t)((uint32_t)0x22u));
    TS32((uint32_t)(edx + 0x80u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(edx);
    esp += 4; SPILL(); return;
}

void f_1F38130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F38130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F38145u; SPILL(); f_1F4F890(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F3816D;
    goto L_1F3814C;
L_1F3814C:
    (void)sub8(TL8((uint32_t)(edi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F3816D;
    goto L_1F38155;
L_1F38155:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F38162u; SPILL(); f_1F4AA20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F3816Du; SPILL(); f_1F4FC60(c); RELOAD();
L_1F3816D:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    if (!f.zf) goto L_1F3819F;
    goto L_1F38179;
L_1F38179:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x70u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1F3819F;
    goto L_1F38183;
L_1F38183:
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(esi + 0x74u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1F3819F;
    goto L_1F38195;
L_1F38195:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x78u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F381BD;
    goto L_1F3819F;
L_1F3819F:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x70u));
    { uint32_t v_ = 0x2053EBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F381B1u; SPILL(); f_1F4FE40(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F381C7;
    goto L_1F381BA;
L_1F381BA:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_1F381BD:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x7Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F381DC;
    goto L_1F381C7;
L_1F381C7:
    fpush(c, (double)MF32((uint32_t)(esi + 0x7Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204FC68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F381DCu; SPILL(); f_1F4FC00(c); RELOAD();
L_1F381DC:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F381E6u; SPILL(); f_1F37BE0(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1F381EDu; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F38200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F38200:
    edx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F38207u; SPILL(); f_1F37B00(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x70u)) = c->xmm[0].u[0];
    TS32((uint32_t)(edx + 0x6Cu), (uint32_t)((uint32_t)0x23u));
    TS32((uint32_t)(edx + 0x74u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(edx);
    esp += 4; SPILL(); return;
}

void f_1F38230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F38230:
    edx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F38237u; SPILL(); f_1F37B00(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edx + 0x78u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x7Cu), (uint32_t)(eax));
    M32((uint32_t)(edx + 0x70u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x74u)) = c->xmm[0].u[0];
    TS32((uint32_t)(edx + 0x6Cu), (uint32_t)((uint32_t)0x24u));
    eax = (uint32_t)(edx);
    esp += 4; SPILL(); return;
}

void f_1F38260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F38260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F38275u; SPILL(); f_1F4F890(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F3829D;
    goto L_1F3827C;
L_1F3827C:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F3829D;
    goto L_1F38285;
L_1F38285:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F38292u; SPILL(); f_1F4AA20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3829Du; SPILL(); f_1F4FC60(c); RELOAD();
L_1F3829D:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F382B8;
    goto L_1F382A6;
L_1F382A6:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebx + 0x70u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F382D6;
    goto L_1F382B8;
L_1F382B8:
    fpush(c, (double)MF32((uint32_t)(ebx + 0x70u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F874u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F382CDu; SPILL(); f_1F4FC00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F382E8;
    goto L_1F382D6;
L_1F382D6:
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebx + 0x74u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1F382FD;
    goto L_1F382E8;
L_1F382E8:
    fpush(c, (double)MF32((uint32_t)(ebx + 0x74u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x204F86Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1F382FDu; SPILL(); f_1F4FC00(c); RELOAD();
L_1F382FD:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1F3831D;
    goto L_1F38306;
L_1F38306:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F38318u; SPILL(); f_1F4FBB0(c); RELOAD();
    goto L_1F383A2;
L_1F3831D:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F3832C;
    goto L_1F38326;
L_1F38326:
    (void)sub32(TL32((uint32_t)(ebx + 0x78u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F383A2;
    goto L_1F3832C;
L_1F3832C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F38338u; SPILL(); f_1F4F890(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3834Bu; SPILL(); f_1F4FC60(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)((uint32_t)0x1u);
L_1F38357:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1F3839A;
    goto L_1F3835C;
L_1F3835C:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20524E8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3836Bu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F3838C;
    goto L_1F38372;
L_1F38372:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x78u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1F3837D;
    goto L_1F38378;
L_1F38378:
    eax = (uint32_t)((uint32_t)0x1u);
L_1F3837D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20524E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3838Cu; SPILL(); f_1F4FB60(c); RELOAD();
L_1F3838C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(rol32(edi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F38357;
    goto L_1F3839A;
L_1F3839A:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F383A1u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1F383A2:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F383ACu; SPILL(); f_1F37BE0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F383B3u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F383C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F383C0:
    edx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F383C7u; SPILL(); f_1F37B00(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edx + 0x70u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x78u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x74u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edx + 0x6Cu), (uint32_t)((uint32_t)0x26u));
    eax = (uint32_t)(edx);
    esp += 4; SPILL(); return;
}

void f_1F383E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F383E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x26u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F383F9u; SPILL(); f_1F4F890(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F38421;
    goto L_1F38400;
L_1F38400:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F38421;
    goto L_1F38409;
L_1F38409:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F38416u; SPILL(); f_1F4AA20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F38421u; SPILL(); f_1F4FC60(c); RELOAD();
L_1F38421:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F38430;
    goto L_1F3842A;
L_1F3842A:
    (void)sub32(TL32((uint32_t)(ebx + 0x70u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F38442;
    goto L_1F38430;
L_1F38430:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x70u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053ED0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F38442u; SPILL(); f_1F4FC60(c); RELOAD();
L_1F38442:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1F38462;
    goto L_1F3844B;
L_1F3844B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x74u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053EC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3845Du; SPILL(); f_1F4FBB0(c); RELOAD();
    goto L_1F384F7;
L_1F38462:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F38475;
    goto L_1F3846B;
L_1F3846B:
    (void)sub32(TL32((uint32_t)(ebx + 0x74u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_1F384F7;
    goto L_1F38475;
L_1F38475:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x25u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F38481u; SPILL(); f_1F4F890(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053EC4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F38494u; SPILL(); f_1F4FC60(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)((uint32_t)0x1u);
L_1F384A0:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1F384AF;
    goto L_1F384A5;
L_1F384A5:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1F384EF;
    goto L_1F384A8;
L_1F384A8:
    ebx = (uint32_t)((uint32_t)0x2052630u);
    goto L_1F384B4;
L_1F384AF:
    ebx = (uint32_t)((uint32_t)0x205260Cu);
L_1F384B4:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F384BFu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F384DE;
    goto L_1F384C6;
L_1F384C6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + 0x74u)) & edi), &f);
    if (f.zf) goto L_1F384D3;
    goto L_1F384CE;
L_1F384CE:
    eax = (uint32_t)((uint32_t)0x1u);
L_1F384D3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F384DEu; SPILL(); f_1F4FB60(c); RELOAD();
L_1F384DE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(rol32(edi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F384A0;
    goto L_1F384EF;
L_1F384EF:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F384F6u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1F384F7:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F38501u; SPILL(); f_1F37BE0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F38508u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1F38510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F38510:
    edx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1F38517u; SPILL(); f_1F37B00(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edx + 0x70u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x74u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x78u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x7Cu), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x6Cu), (uint32_t)((uint32_t)0x27u));
    eax = (uint32_t)(edx);
    esp += 4; SPILL(); return;
}

void f_1F38530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1F38530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x27u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F38549u; SPILL(); f_1F4F890(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1F38571;
    goto L_1F38550;
L_1F38550:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F38571;
    goto L_1F38559;
L_1F38559:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F38566u; SPILL(); f_1F4AA20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F38571u; SPILL(); f_1F4FC60(c); RELOAD();
L_1F38571:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F38580;
    goto L_1F3857A;
L_1F3857A:
    (void)sub32(TL32((uint32_t)(ebx + 0x70u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F38592;
    goto L_1F38580;
L_1F38580:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x70u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053ED0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F38592u; SPILL(); f_1F4FC60(c); RELOAD();
L_1F38592:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1F385B2;
    goto L_1F3859B;
L_1F3859B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x74u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053EC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F385ADu; SPILL(); f_1F4FBB0(c); RELOAD();
    goto L_1F38647;
L_1F385B2:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F385C5;
    goto L_1F385BB;
L_1F385BB:
    (void)sub32(TL32((uint32_t)(ebx + 0x74u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F38647;
    goto L_1F385C5;
L_1F385C5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x25u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F385D1u; SPILL(); f_1F4F890(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053A54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053EC4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F385E4u; SPILL(); f_1F4FC60(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)((uint32_t)0x1u);
L_1F385F0:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1F385FF;
    goto L_1F385F5;
L_1F385F5:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1F3863F;
    goto L_1F385F8;
L_1F385F8:
    ebx = (uint32_t)((uint32_t)0x2052630u);
    goto L_1F38604;
L_1F385FF:
    ebx = (uint32_t)((uint32_t)0x205260Cu);
L_1F38604:
    { uint32_t v_ = 0x2053A10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1F3860Fu; SPILL(); f_2035070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1F3862E;
    goto L_1F38616;
L_1F38616:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + 0x74u)) & edi), &f);
    if (f.zf) goto L_1F38623;
    goto L_1F3861E;
L_1F3861E:
    eax = (uint32_t)((uint32_t)0x1u);
L_1F38623:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F3862Eu; SPILL(); f_1F4FB60(c); RELOAD();
L_1F3862E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(rol32(edi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1F385F0;
    goto L_1F3863F;
L_1F3863F:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F38646u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1F38647:
    (void)sub8(TL8((uint32_t)(esi + 0x9Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1F38664;
    goto L_1F38650;
L_1F38650:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053EDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F38662u; SPILL(); f_1F4FBB0(c); RELOAD();
    goto L_1F386A4;
L_1F38664:
    (void)sub8(TL8((uint32_t)(0x207C1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1F38673;
    goto L_1F3866D;
L_1F3866D:
    (void)sub32(TL32((uint32_t)(ebx + 0x78u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1F386A4;
    goto L_1F38673;
L_1F38673:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1F38690;
    goto L_1F3867C;
L_1F3867C:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1F38689;
    goto L_1F3867F;
L_1F3867F:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1F38695;
    goto L_1F38682;
L_1F38682:
    ecx = (uint32_t)((uint32_t)0x20525F8u);
    goto L_1F38695;
L_1F38689:
    ecx = (uint32_t)((uint32_t)0x20525E0u);
    goto L_1F38695;
L_1F38690:
    ecx = (uint32_t)((uint32_t)0x20525C8u);
L_1F38695:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2053EDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F386A4u; SPILL(); f_1F4FC60(c); RELOAD();
L_1F386A4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1F386AEu; SPILL(); f_1F37BE0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1F386B5u; SPILL(); f_1F4CBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}


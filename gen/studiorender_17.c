#include "funcs_studiorender.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2159630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2159630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_2159651;
    goto L_2159649;
L_2159649:
    c->xmm[1] = c->xmm[3];
    goto L_2159725;
L_2159651:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x2Cu));
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0xCCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x30u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_215969C;
    goto L_2159694;
L_2159694:
    c->xmm[1] = c->xmm[3];
    goto L_2159725;
L_215969C:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_21596AE;
    goto L_21596A9;
L_21596A9:
    c->xmm[1] = c->xmm[4];
    goto L_2159725;
L_21596AE:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xDCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[2].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_215970A;
    goto L_21596C8;
L_21596C8:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_215970A;
    goto L_21596D1;
L_21596D1:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x21596F5u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0x10u));
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_2159722;
L_215970A:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
L_2159722:
    c->xmm[1] = c->xmm[0];
L_2159725:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159776;
    goto L_2159736;
L_2159736:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_2159776:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159780;
    goto L_215977B;
L_215977B:
    c->xmm[1] = c->xmm[3];
    goto L_2159783;
L_2159780:
    c->xmm[1] = c->xmm[4];
L_2159783:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21597D1;
    goto L_2159791;
L_2159791:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x110u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x114u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_21597D1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_21597E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21597E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_2159801;
    goto L_21597F9;
L_21597F9:
    c->xmm[1] = c->xmm[4];
    goto L_21598CD;
L_2159801:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x2Cu));
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0xCCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x30u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    if (f.cf) goto L_215984E;
    goto L_2159849;
L_2159849:
    c->xmm[1] = c->xmm[4];
    goto L_21598CD;
L_215984E:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if (f.cf) goto L_2159865;
    goto L_2159860;
L_2159860:
    c->xmm[1] = c->xmm[3];
    goto L_21598CD;
L_2159865:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xDCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21598B2;
    goto L_215987F;
L_215987F:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21598B2;
    goto L_2159888;
L_2159888:
    fpush(c, (double)MF32((uint32_t)(esi + 0xF8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) - ST(1);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp -= 4; M32(esp) = 0x21598A2u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0x10u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0x10u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_21598CA;
L_21598B2:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
L_21598CA:
    c->xmm[1] = c->xmm[0];
L_21598CD:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_215991E;
    goto L_21598DB;
L_21598DB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_215991E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2159930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2159930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_215994F;
    goto L_215994A;
L_215994A:
    c->xmm[1] = c->xmm[3];
    goto L_2159952;
L_215994F:
    c->xmm[1] = c->xmm[4];
L_2159952:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21599A3;
    goto L_2159963;
L_2159963:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[1].u[0];
L_21599A3:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21599B0;
    goto L_21599A8;
L_21599A8:
    c->xmm[1] = c->xmm[3];
    goto L_2159A7C;
L_21599B0:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x40u));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x124u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x12Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx + 0x44u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x150u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[0].u[0];
    if (f.cf) goto L_21599FD;
    goto L_21599F8;
L_21599F8:
    c->xmm[1] = c->xmm[3];
    goto L_2159A7C;
L_21599FD:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x14Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    if (f.cf) goto L_2159A14;
    goto L_2159A0F;
L_2159A0F:
    c->xmm[1] = c->xmm[4];
    goto L_2159A7C;
L_2159A14:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x134u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2159A61;
    goto L_2159A2E;
L_2159A2E:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2159A61;
    goto L_2159A37;
L_2159A37:
    fpush(c, (double)MF32((uint32_t)(esi + 0x150u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ST(0) = ST(0) - ST(1);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp -= 4; M32(esp) = 0x2159A51u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0x10u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0x10u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_2159A79;
L_2159A61:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x150u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
L_2159A79:
    c->xmm[1] = c->xmm[0];
L_2159A7C:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159ACA;
    goto L_2159A8A;
L_2159A8A:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x110u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x114u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[1].u[0];
L_2159ACA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2159AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2159AE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159AF5;
    goto L_2159AF0;
L_2159AF0:
    c->xmm[3] = c->xmm[1];
    goto L_2159AF8;
L_2159AF5:
    c->xmm[3] = c->xmm[2];
L_2159AF8:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159B49;
    goto L_2159B09;
L_2159B09:
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xBCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[3].u[0];
L_2159B49:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159B51;
    goto L_2159B4E;
L_2159B4E:
    c->xmm[2] = c->xmm[1];
L_2159B51:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159B9F;
    goto L_2159B5F;
L_2159B5F:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x10Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x110u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x114u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_2159B9F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2159BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2159BB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159BC5;
    goto L_2159BC0;
L_2159BC0:
    c->xmm[3] = c->xmm[1];
    goto L_2159BC8;
L_2159BC5:
    c->xmm[3] = c->xmm[2];
L_2159BC8:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159C19;
    goto L_2159BD9;
L_2159BD9:
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xBCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[3].u[0];
L_2159C19:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159C21;
    goto L_2159C1E;
L_2159C1E:
    c->xmm[2] = c->xmm[1];
L_2159C21:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159C6F;
    goto L_2159C2F;
L_2159C2F:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x10Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x110u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x114u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_2159C6F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2159C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2159C80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159C93;
    goto L_2159C90;
L_2159C90:
    c->xmm[1] = c->xmm[2];
L_2159C93:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159CE4;
    goto L_2159CA1;
L_2159CA1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_2159CE4:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2159CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2159CF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_2159D0F;
    goto L_2159D0A;
L_2159D0A:
    c->xmm[1] = c->xmm[3];
    goto L_2159D12;
L_2159D0F:
    c->xmm[1] = c->xmm[4];
L_2159D12:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159D63;
    goto L_2159D23;
L_2159D23:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[1].u[0];
L_2159D63:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159D70;
    goto L_2159D68;
L_2159D68:
    c->xmm[1] = c->xmm[3];
    goto L_2159E3C;
L_2159D70:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x40u));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x124u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x12Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx + 0x44u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x150u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[0].u[0];
    if (f.cf) goto L_2159DBD;
    goto L_2159DB8;
L_2159DB8:
    c->xmm[1] = c->xmm[3];
    goto L_2159E3C;
L_2159DBD:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x14Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    if (f.cf) goto L_2159DD4;
    goto L_2159DCF;
L_2159DCF:
    c->xmm[1] = c->xmm[4];
    goto L_2159E3C;
L_2159DD4:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x134u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2159E21;
    goto L_2159DEE;
L_2159DEE:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2159E21;
    goto L_2159DF7;
L_2159DF7:
    fpush(c, (double)MF32((uint32_t)(esi + 0x150u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ST(0) = ST(0) - ST(1);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp -= 4; M32(esp) = 0x2159E11u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0x10u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0x10u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_2159E39;
L_2159E21:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x150u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
L_2159E39:
    c->xmm[1] = c->xmm[0];
L_2159E3C:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159E8A;
    goto L_2159E4A;
L_2159E4A:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x110u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x114u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[1].u[0];
L_2159E8A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2159EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2159EA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159EB5;
    goto L_2159EB0;
L_2159EB0:
    c->xmm[3] = c->xmm[1];
    goto L_2159EB8;
L_2159EB5:
    c->xmm[3] = c->xmm[2];
L_2159EB8:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159F09;
    goto L_2159EC9;
L_2159EC9:
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xBCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[3].u[0];
L_2159F09:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159F11;
    goto L_2159F0E;
L_2159F0E:
    c->xmm[2] = c->xmm[1];
L_2159F11:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159F5F;
    goto L_2159F1F;
L_2159F1F:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x10Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x110u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x114u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_2159F5F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2159F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2159F70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159F85;
    goto L_2159F80;
L_2159F80:
    c->xmm[3] = c->xmm[1];
    goto L_2159F88;
L_2159F85:
    c->xmm[3] = c->xmm[2];
L_2159F88:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159FD9;
    goto L_2159F99;
L_2159F99:
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xBCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[3].u[0];
L_2159FD9:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2159FE1;
    goto L_2159FDE;
L_2159FDE:
    c->xmm[2] = c->xmm[1];
L_2159FE1:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_215A02F;
    goto L_2159FEF;
L_2159FEF:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x10Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x110u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x114u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_215A02F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_215A040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215A040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_215A053;
    goto L_215A050;
L_215A050:
    c->xmm[1] = c->xmm[2];
L_215A053:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_215A0A4;
    goto L_215A061;
L_215A061:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_215A0A4:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_215A0B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215A0B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_215A0D1;
    goto L_215A0C9;
L_215A0C9:
    c->xmm[1] = c->xmm[4];
    goto L_215A19D;
L_215A0D1:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x40u));
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x124u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x12Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x44u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x150u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    if (f.cf) goto L_215A11E;
    goto L_215A119;
L_215A119:
    c->xmm[1] = c->xmm[4];
    goto L_215A19D;
L_215A11E:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x14Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if (f.cf) goto L_215A135;
    goto L_215A130;
L_215A130:
    c->xmm[1] = c->xmm[3];
    goto L_215A19D;
L_215A135:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x134u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_215A182;
    goto L_215A14F;
L_215A14F:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_215A182;
    goto L_215A158;
L_215A158:
    fpush(c, (double)MF32((uint32_t)(esi + 0x150u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) - ST(1);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp -= 4; M32(esp) = 0x215A172u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0x10u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0x10u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_215A19A;
L_215A182:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x150u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
L_215A19A:
    c->xmm[1] = c->xmm[0];
L_215A19D:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_215A1EE;
    goto L_215A1AB;
L_215A1AB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x110u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x114u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_215A1EE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_215A200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215A200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_215A213;
    goto L_215A210;
L_215A210:
    c->xmm[1] = c->xmm[2];
L_215A213:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_215A264;
    goto L_215A221;
L_215A221:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x10Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x110u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x114u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_215A264:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_215A270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215A270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_215A283;
    goto L_215A280;
L_215A280:
    c->xmm[1] = c->xmm[2];
L_215A283:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_215A2D4;
    goto L_215A291;
L_215A291:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x10Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x110u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x114u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_215A2D4:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_215A2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215A2E0:
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2114CE0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x213B220u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x213B180u));
    esp += 4; SPILL(); return;
}

void f_215A300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215A300:
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x213B680u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x215A270u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x215A200u));
    esp += 4; SPILL(); return;
}

void f_215A320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215A320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & ecx), &f);
    if (f.zf) goto L_215A331;
    goto L_215A32D;
L_215A32D:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_215A331:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_215A33B;
    goto L_215A336;
L_215A336:
    eax = (uint32_t)((uint32_t)0x4u);
L_215A33B:
    edx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + esi + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215A356u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_215A35D;
    goto L_215A35A;
L_215A35A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_215A35D:
    ecx = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    esi = (uint32_t)(~esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_215A370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215A370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (f.zf) goto L_215A381;
    goto L_215A37D;
L_215A37D:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_215A381:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & eax), &f);
    if (f.zf) goto L_215A38E;
    goto L_215A389;
L_215A389:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_215A38E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_215A3A2;
    goto L_215A392;
L_215A392:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x215A39Cu; SPILL(); f_215A320(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_215A3A2:
    edx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(sub32(edi, ebx, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215A3BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edi + eax));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_215A3D2;
    goto L_215A3CA;
L_215A3CA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_215A3D2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x215A3DCu; SPILL(); f_215A320(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(sub32(esi, edi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x215A3ECu; SPILL(); f_216E660(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215A3FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_215A410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215A410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215A460;
    goto L_215A42C;
L_215A42C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217E7A4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x218EE7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E780u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215A458u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215A460:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217E7A4u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215A48Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(edi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0xCu));
    M32((uint32_t)(ebx)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x1Cu));
    M32((uint32_t)(ebx + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x2Cu));
    M32((uint32_t)(ebx + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebx + 0xCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215A532u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215A54E;
    goto L_215A53A;
L_215A53A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215A54Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215A54E:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_215A560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215A560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215A5B3;
    goto L_215A57F;
L_215A57F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217E7B4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x218EE80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E780u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215A5ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215A5B3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217E7B4u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215A5DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xFu)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    if (f.zf) goto L_215A82F;
    goto L_215A5ED;
L_215A5ED:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_215A74B;
    goto L_215A5F4;
L_215A5F4:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_215A630;
    goto L_215A5F7;
L_215A5F7:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    esi = (uint32_t)((uint32_t)(eax + eax*2));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, edi, &f));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215A60Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_215A627;
    goto L_215A613;
L_215A613:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x215A627u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215A627:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_215A630:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0xDu)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0xEu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    c->xmm[4].u[0] = M32((uint32_t)(eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[0], 16);
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215A725u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_215A8CD;
    goto L_215A72D;
L_215A72D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215A741u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_215A74B:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0xDu)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0xEu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    c->xmm[5].u[0] = M32((uint32_t)(eax)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[0], 16);
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215A809u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_215A8CD;
    goto L_215A811;
L_215A811:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215A825u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_215A82F:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0xDu)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[6].u[0] = M32((uint32_t)(eax)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[4], 16);
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215A8B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_215A8CD;
    goto L_215A8B9;
L_215A8B9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215A8CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215A8CD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_215A8E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215A8E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x98u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215A96F;
    goto L_215A938;
L_215A938:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217E7CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x218EE84u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E780u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215A967u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215A96F:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF70u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217E7CCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFF74u), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215A9A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB8u), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_215AA51;
    goto L_215A9B4;
L_215A9B4:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(eax));
    goto L_215A9C3;
L_215A9C0:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_215A9C3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + esi*2)));
    edi = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebp + 0xFFFFFFA0u)), &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x215A9E1u; SPILL(); f_215A560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub8(TL8((uint32_t)(ebx + 0x20u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFF80u), (uint32_t)(eax));
    if (f.zf) goto L_215AA25;
    goto L_215A9ED;
L_215A9ED:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x3835C4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_215AA25;
    goto L_215A9FA;
L_215A9FA:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + esi*2)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edx + 0x3835B4u)), &f);
    if (!f.zf) goto L_215AA25;
    goto L_215AA10;
L_215AA10:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)((uint32_t)(edx + ecx*8 + 0x4u));
    fpush(c, (double)MF32((uint32_t)(edi + 0xCu)));
    MF32((uint32_t)(edi + 0x2Cu)) = (float)ST(0); fpop(c);
    goto L_215AA28;
L_215AA25:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
L_215AA28:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF80u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x215AA34u; SPILL(); f_215A410(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFBCu)), (uint32_t)0x10u, &f)));
    eax = (uint32_t)(inc32(eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB8u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_215A9C0;
    goto L_215AA4B;
L_215AA4B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF78u)));
L_215AA51:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215AA5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_215AA7B;
    goto L_215AA61;
L_215AA61:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF74u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF70u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215AA7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215AA7B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x215AA87u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_215AA90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215AA90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(add32(edx, esi, &f));
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, esi, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*2));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_215AB10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215AB10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215AB63;
    goto L_215AB2C;
L_215AB2C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217E7E8u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x218EE88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E780u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215AB5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215AB63:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217E7E8u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215AB91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(esi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi));
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi));
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esi + 0xCu)));
    MF32((uint32_t)(ebx + 0xCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215AC1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215AC3B;
    goto L_215AC27;
L_215AC27:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215AC3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215AC3B:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_215AC40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215AC40:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215ACC5;
    goto L_215AC8E;
L_215AC8E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217E7FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x218EE8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E780u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215ACBDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215ACC5:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF80u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217E7FCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215ACF9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x215AD3Cu; SPILL(); f_2102420(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + edi + 0x6Cu));
    edi = (uint32_t)(add32(edi, (uint32_t)0x30u, &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_215B070;
    goto L_215AD51;
L_215AD51:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_215B070;
    goto L_215AD59;
L_215AD59:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFDCu)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(ecx + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB8u), (uint32_t)(edi));
    edi = (uint32_t)((uint32_t)(edx + edx*2));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ecx)), &f));
    (void)sub8(TL8((uint32_t)(ebx + 0x1Cu)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(edi));
    if (f.zf) goto L_215AD91;
    goto L_215AD7F;
L_215AD7F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFECu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
L_215AD91:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x215ADA1u; SPILL(); f_215AA90(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_215B054;
    goto L_215ADB2;
L_215ADB2:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    TS32((uint32_t)(ebp + 0xFFFFFFB8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF24u)));
    TS32((uint32_t)(ebp + 0xFFFFFF68u), (uint32_t)(ecx));
    goto L_215ADD6;
L_215ADD0:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB0u)));
L_215ADD6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF20u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF64u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF28u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF74u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF70u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEF8u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFF6Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_215AE2A;
L_215AE21:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB0u)));
L_215AE2A:
    (void)sub8(TL8((uint32_t)(ebx + 0x1Cu)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + ecx*2)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(ecx));
    if (f.zf) goto L_215AEDF;
    goto L_215AE44;
L_215AE44:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xA0u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, edi, &f));
    esp -= 4; M32(esp) = 0x215AE5Bu; SPILL(); f_215A560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub8(TL8((uint32_t)(ebx + 0x20u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_215AEA5;
    goto L_215AE64;
L_215AE64:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x383DE4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_215AEA5;
    goto L_215AE6E;
L_215AE6E:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx*4)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x383DD4u)), &f);
    if (!f.zf) goto L_215AEA8;
    goto L_215AE7E;
L_215AE7E:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x383DE4u)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + ecx*4 + 0x2u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    esi = (uint32_t)((uint32_t)(esi + ecx*8 + 0x844u));
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x215AEA3u; SPILL(); f_215AB10(c); RELOAD();
    goto L_215AED6;
L_215AEA5:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)));
L_215AEA8:
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebp + 0xFFFFFF8Cu)), &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x215AEBEu; SPILL(); f_215AB10(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E204u));
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = c->xmm[0].u[0];
L_215AED6:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB0u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_215AEDF:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF64u)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + eax)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edi + ecx*8 + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL16((uint32_t)(edx + eax)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edi + edx*8 + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edi + ecx*8 + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edi + edx*8 + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF74u)));
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL16((uint32_t)(edx + eax)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edi + ecx*8 + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL16((uint32_t)(edx + eax)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edi + edx*8 + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF70u)));
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL16((uint32_t)(edx + eax)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edi + ecx*8 + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + eax)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1ACu)));
    edx = (uint32_t)(add32(edx, edx, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edi + edx*8 + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(ecx));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF68u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    TS32((uint32_t)(eax + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1ACu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), edx, &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF94u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(eax));
    if (!f.zf) goto L_215AE21;
    goto L_215AFFD;
L_215AFFD:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    edi = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x50u));
    TS32((uint32_t)(ebp + 0xFFFFFF20u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    edi = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    TS32((uint32_t)(ebp + 0xFFFFFF28u), (uint32_t)(ecx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFEF8u), (uint32_t)(esi));
    esi = (uint32_t)(TL16((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFF2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB8u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF1Cu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(ecx + edx*2));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (!f.zf) goto L_215ADD0;
    goto L_215B051;
L_215B051:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
L_215B054:
    edx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    TS32((uint32_t)(eax + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1A8u)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1A8u)));
    TS32((uint32_t)(eax + 0x1A4u), (uint32_t)(ecx));
L_215B070:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215B07Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF80u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215B09D;
    goto L_215B083;
L_215B083:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF78u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215B09Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215B09D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x215B0A9u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_215B0C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215B0C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_215B142;
    goto L_215B0CD;
L_215B0CD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_215B0E5;
    goto L_215B0D9;
L_215B0D9:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_215B0F8;
L_215B0E5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_215B0EE;
    goto L_215B0E9;
L_215B0E9:
    eax = (uint32_t)((uint32_t)0x2u);
L_215B0EE:
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_215B0F8;
    goto L_215B0F2;
L_215B0F2:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_215B0F2;
    goto L_215B0F8;
L_215B0F8:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_215B117;
    goto L_215B104;
L_215B104:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x215B10Du; SPILL(); f_215A370(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_215B117:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E120u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x13u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215B12Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_215B137;
    goto L_215B12E;
L_215B12E:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_215B137:
    ecx = (uint32_t)((uint32_t)(eax + 0x13u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF0u), &f));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
L_215B142:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_215B150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215B150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x5Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215B19F;
    goto L_215B168;
L_215B168:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217E824u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x218EE90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E780u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215B197u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215B19F:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E824u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215B1D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x218EF64u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_215B206;
    goto L_215B1DB;
L_215B1DB:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215B1E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_215B3D0;
    goto L_215B1EF;
L_215B1EF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x215B1FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_215B206:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x215B213u; SPILL(); f_215AA90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2547FC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x180u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215B228u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_215B23A;
    goto L_215B231;
L_215B231:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215B23Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215B23A:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2DCu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215B246u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_215B265;
    goto L_215B264;
L_215B264:
    ebx = (uint32_t)(inc32(ebx, &f));
L_215B265:
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    edi = (uint32_t)(eax);
    if (f.zf) goto L_215B278;
    goto L_215B277;
L_215B277:
    edi = (uint32_t)(inc32(edi, &f));
L_215B278:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2E0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + edi*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215B28Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)ecx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x218EFACu)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, ebx, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x215B2BCu; SPILL(); f_215B6B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x218EF1Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x215B2D1u; SPILL(); f_215B6C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_215B388;
    goto L_215B2DF;
L_215B2DF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    goto L_215B2F5;
L_215B2F2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_215B2F5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x215B307u; SPILL(); f_215C590(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xC0u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x100u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    esi = (uint32_t)((uint32_t)(eax + edx*2));
    if (!f.zf) goto L_215B2F2;
    goto L_215B388;
L_215B388:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2E4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215B397u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215B3A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215B3A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215B3B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215B3D0;
    goto L_215B3BC;
L_215B3BC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215B3D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215B3D0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_215B3E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215B3E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_215B3F7;
    goto L_215B3EE;
L_215B3EE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_215B3F7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + ebx));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_215B410;
    goto L_215B404;
L_215B404:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x215B410u; SPILL(); f_215B0C0(c); RELOAD();
L_215B410:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_215B448;
    goto L_215B427;
L_215B427:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_215B448;
    goto L_215B42B;
L_215B42B:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(edi + ebx));
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x215B445u; SPILL(); f_216BEF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_215B448:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_215B539;
    goto L_215B453;
L_215B453:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_215B4FC;
    goto L_215B45E;
L_215B45E:
    edx = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x18u));
    ecx = (uint32_t)((uint32_t)(edi*4));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
L_215B477:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE8u)));
    MF32((uint32_t)(ecx + edx)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, edx, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFB0u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFB4u)));
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFB8u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx + 0x10u));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFBCu)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC0u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC4u)));
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC8u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx + 0x20u));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFCCu)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD0u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD4u)));
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD8u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx + 0x30u));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFDCu)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE0u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE4u)));
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_215B477;
    goto L_215B4F3;
L_215B4F3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_215B4FC:
    (void)sub32(eax, ebx, &f);
    if ((f.sf == f.of)) goto L_215B539;
    goto L_215B500;
L_215B500:
    edx = (uint32_t)((uint32_t)(eax + edi));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
L_215B512:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFECu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF4u)));
    MF32((uint32_t)(eax + 0xCu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_215B512;
    goto L_215B536;
L_215B536:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_215B539:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_215B550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215B550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), edi, &f);
    if (f.zf) goto L_215B5A4;
    goto L_215B56D;
L_215B56D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217E850u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x218EE94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x191u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E780u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215B59Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215B5A4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217E850u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215B5D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp -= 4; M32(esp) = 0x215B5D5u; SPILL(); f_215C360(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, edi, &f));
    esp -= 4; M32(esp) = 0x215B5E9u; SPILL(); f_2102420(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + edi + 0x6Cu));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x30u, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(ebx + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0xFFFFFFDCu)), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebx)), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x383E24u));
    TS32((uint32_t)(esi + 0x383E30u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x215B636u; SPILL(); f_215B3E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x383E24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xA0u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x820u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x215B662u; SPILL(); f_215A8E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x383E24u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x215B67Bu; SPILL(); f_215B150(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215B687u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215B6A5;
    goto L_215B691;
L_215B691:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215B6A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215B6A5:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_215B6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215B6B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(0x21B1ED2u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_215B6C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215B6C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(0x218B34Cu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_215B6D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215B6D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215B723;
    goto L_215B6EC;
L_215B6EC:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217E930u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21B1EF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2BFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E914u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215B71Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215B723:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217E930u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215B74Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi + esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_215B770;
    goto L_215B758;
L_215B758:
    ecx = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)(ebx));
L_215B760:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_215B760;
    goto L_215B770;
L_215B770:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_215B7F3;
    goto L_215B776;
L_215B776:
    c->xmm[1].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)esi;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x217E6E4u));
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_215B821;
    goto L_215B7BA;
L_215B7BA:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E910u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[2];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    eax = (uint32_t)((uint32_t)(edx + 0x20u));
L_215B7E4:
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_215B7E4;
    goto L_215B7F1;
L_215B7F1:
    goto L_215B821;
L_215B7F3:
    c->xmm[0].u[0] = M32((uint32_t)(0x217E90Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(0x217E908u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    memcpy(MEM + (uint32_t)(edx + 0x10u), &c->xmm[1], 16);
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi + edx + 0xFFFFFFF0u), &c->xmm[0], 16);
L_215B821:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215B82Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_215B845;
    goto L_215B831;
L_215B831:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215B845u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215B845:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_215B850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215B850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215B8A6;
    goto L_215B86F;
L_215B86F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217E980u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21B1EF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2DFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E914u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215B89Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215B8A6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217E980u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215B8D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(edi + edi));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    if ((f.zf || f.sf != f.of)) goto L_215B910;
    goto L_215B8E1;
L_215B8E1:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_215B8F0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    memcpy(MEM + (uint32_t)(edx + ecx), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    if (!f.zf) goto L_215B8F0;
    goto L_215B910;
L_215B910:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_215BA27;
    goto L_215B91A;
L_215B91A:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    fpush(c, MF64((uint32_t)(0x217E900u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) / ST(2);
    ST(0) = cos(ST(0)); c->c2 = 0;
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x10u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + MF64((uint32_t)(0x217E978u));
    ST(0) = sqrt(ST(0));
    ST(0) = ST(0) * ST(1);
    fpush(c, 1.0);
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(4) = ST(4) * ST(0); fpop(c);
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_215BE7A;
    goto L_215B959;
L_215B959:
    fpush(c, MF64((uint32_t)(0x217E970u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    eax = (uint32_t)(sub32(eax, esi, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_215B96D:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    ST(0) = ST(0) * ST(1);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) / ST(6);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    ST(0) = cos(ST(0)); c->c2 = 0;
    ST(0) = ST(0) * ST(3);
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ST(0) = ST(0) + ST(4);
    c->xmm[0].u[0] = c->xmm[1].u[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFD0u), &c->xmm[0], 16);
    ST(0) = ST(0) / ST(5);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ST(0) = cos(ST(0)); c->c2 = 0;
    ST(0) = ST(0) * ST(3);
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[0].u[0] = c->xmm[1].u[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFE0u), &c->xmm[0], 16);
    ST(0) = ST(0) * ST(1);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) / ST(6);
    ST(0) = cos(ST(0)); c->c2 = 0;
    ST(0) = ST(0) * ST(3);
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ST(0) = ST(0) + ST(4);
    c->xmm[0].u[0] = c->xmm[1].u[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(edx + 0xFFFFFFE0u), &c->xmm[0], 16);
    ST(0) = ST(0) / ST(5);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ST(0) = cos(ST(0)); c->c2 = 0;
    ST(0) = ST(0) * ST(3);
    MF32((uint32_t)(ebp + 0x10u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = c->xmm[1].u[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(eax + ecx + 0xFFFFFFE0u), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_215B96D;
    goto L_215BA1C;
L_215BA1C:
    ST(4) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    goto L_215BE7E;
L_215BA27:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_215BC74;
    goto L_215BA31;
L_215BA31:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_215BE82;
    goto L_215BA3A;
L_215BA3A:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x10u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    { double v_ = ST(0); fpush(c, v_); }
    eax = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFF0u));
    fpush(c, 0.0);
    ecx = (uint32_t)((uint32_t)0x1u);
    ST(1) = ST(0) / ST(1); fpop(c);
    ST(0) = sin(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0);
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(0x217E32Cu)));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(0x217E3C0u)));
    ST(2) = ST(2) * ST(0);
    c->xmm[0].u[0] = c->xmm[2].u[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi + 0x10u), &c->xmm[0], 16);
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x10u)));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    fpush(c, MF64((uint32_t)(0x217E900u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].u[0] = c->xmm[2].u[0];
    ST(1) = ST(1) * ST(0);
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { double v_ = ST(4); fpush(c, v_); }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    ST(2) = ST(2) / ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = sin(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0);
    { double v_ = ST(0); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    MF32((uint32_t)(ebp + 0x10u)) = (float)ST(0); fpop(c);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    c->xmm[1].u[0] = c->xmm[2].u[0];
    ST(2) = ST(2) * ST(0); fpop(c);
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    MF32((uint32_t)(ebp + 0x10u)) = (float)ST(0); fpop(c);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[2].u[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[1], 16);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_215BC3C;
    goto L_215BB18;
L_215BB18:
    c->xmm[1].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edi;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E204u));
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(0x217E964u));
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    fpush(c, (double)MF32((uint32_t)(0x217E204u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x217E20Cu));
    fpush(c, (double)MF32((uint32_t)(0x217E910u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1Fu));
L_215BB69:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x10u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    ST(0) = ST(0) * ST(5);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    ST(0) = ST(0) / ST(6);
    ST(0) = sin(ST(0)); c->c2 = 0;
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(2) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { double v_ = ST(0); fpush(c, v_); }
    c->xmm[0].u[0] = c->xmm[1].u[0];
    ST(0) = ST(0) * ST(4);
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    ST(0) = ST(0) * ST(5);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { double v_ = ST(4); fpush(c, v_); }
    c->xmm[0].u[0] = c->xmm[1].u[0];
    ST(0) = ST(0) * ST(1);
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + esi + 0xFFFFFFD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + esi + 0xFFFFFFD0u), &c->xmm[1], 16);
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ST(0) = ST(0) * ST(2);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[2].u[0];
    c->xmm[2] = c->xmm[1];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    ST(0) = ST(0) * ST(4);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + esi + 0xFFFFFFE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + esi + 0xFFFFFFE0u), &c->xmm[2], 16);
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = c->xmm[3].u[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + esi + 0xFFFFFFF0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + esi))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + esi + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + esi + 0xFFFFFFF0u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + esi), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(eax + esi + 0x10u), &c->xmm[0], 16);
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_215BB69;
    goto L_215BC28;
L_215BC28:
    ST(3) = ST(0); fpop(c);
    ST(4) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_215BC40;
L_215BC3C:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_215BC40:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_215BE82;
    goto L_215BC59;
L_215BC59:
    esp = (uint32_t)((uint32_t)(esp));
L_215BC60:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] /= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[1], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_215BC60;
    goto L_215BC6F;
L_215BC6F:
    goto L_215BE82;
L_215BC74:
    c->xmm[0].u[0] = M32((uint32_t)(0x217E32Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_215BD3B;
    goto L_215BC85;
L_215BC85:
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi + 0x10u), &c->xmm[1], 16);
    c->xmm[1].u[0] = M32((uint32_t)(0x217E3C0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2] = c->xmm[1];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi + 0x30u), &c->xmm[2], 16);
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    c->xmm[1].u[0] = M32((uint32_t)(0x217E960u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(eax + 0x30u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(0x217E95Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi + 0x10u), &c->xmm[2], 16);
    c->xmm[2].u[0] = M32((uint32_t)(0x217E958u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3] = c->xmm[2];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi + 0x20u), &c->xmm[3], 16);
    c->xmm[3] = c->xmm[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi + 0x30u), &c->xmm[3], 16);
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(eax + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x30u), &c->xmm[0], 16);
    goto L_215BE82;
L_215BD3B:
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    fpush(c, MF64((uint32_t)(0x217E900u)));
    memcpy(MEM + (uint32_t)(esi + 0x10u), &c->xmm[0], 16);
    { double v_ = ST(0); fpush(c, v_); }
    c->xmm[0].u[0] = M32((uint32_t)(0x217E3C0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = ST(0) / ST(2);
    edi = (uint32_t)(ecx);
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    edi = (uint32_t)(shl32(edi, (uint8_t)0x5u, &f));
    memcpy(MEM + (uint32_t)(edi + esi + 0x10u), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(logic32(0, &f));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = cos(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0x10u)) = (float)ST(0);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x217E770u));
    ST(0) = ST(0) + ST(1);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = sin(ST(0)); c->c2 = 0;
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x217E954u));
    ST(0) = ST(0) / ST(2);
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = c->xmm[1].u[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_215BE72;
    goto L_215BDAD;
L_215BDAD:
    fpush(c, MF64((uint32_t)(0x217E978u)));
    esi = (uint32_t)((uint32_t)(ecx + ecx*2));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)esi;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0x10u));
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[0].u[0];
    esi = (uint32_t)((uint32_t)(eax + 0x20u));
L_215BDCA:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(inc32(edx, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    ST(0) = ST(0) * ST(4);
    ST(0) = ST(0) / ST(5);
    ST(0) = sin(ST(0)); c->c2 = 0;
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) / (double)MF32((uint32_t)(ebp + 0x10u));
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = c->xmm[1].u[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi + 0xFFFFFFD0u), &c->xmm[0], 16);
    ST(0) = ST(0) * ST(5);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ST(0) = ST(0) / ST(6);
    ST(0) = sin(ST(0)); c->c2 = 0;
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(3);
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = c->xmm[1].u[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi + 0xFFFFFFE0u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_215BDCA;
    goto L_215BE23;
L_215BE23:
    ST(4) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
L_215BE2B:
    { double v_ = ST(0); fpush(c, v_); }
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    fpush(c, 1.0);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    ST(1) = ST(1) + ST(0);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = sqrt(ST(0));
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) + ST(0);
    ST(0) = ST(0) + ST(2);
    ST(1) = ST(1) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - ST(2);
    ST(0) = sqrt(ST(0));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    ST(3) = ST(3) + ST(0); fpop(c);
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    ST(0) = -ST(0);
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = c->xmm[1].u[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(edi + eax + 0x10u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[0], 16);
    goto L_215BE82;
L_215BE72:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    goto L_215BE2B;
L_215BE7A:
    ST(3) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_215BE7E:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_215BE82:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215BE8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215BEA9;
    goto L_215BE95;
L_215BE95:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215BEA9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215BEA9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_215BEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215BEB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215BEFF;
    goto L_215BEC8;
L_215BEC8:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217E9A8u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21B1EF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x351u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E914u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215BEF7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215BEFF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217E9A8u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215BF2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    memcpy(MEM + (uint32_t)(esi + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    memcpy(MEM + (uint32_t)(esi + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    memcpy(MEM + (uint32_t)(edi + 0x30u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    memcpy(MEM + (uint32_t)(esi + 0x30u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    memcpy(MEM + (uint32_t)(edi + 0x40u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    memcpy(MEM + (uint32_t)(esi + 0x40u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    memcpy(MEM + (uint32_t)(edi + 0x50u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    memcpy(MEM + (uint32_t)(esi + 0x50u), &c->xmm[0], 16);
    if (!f.zf) goto L_215C094;
    goto L_215BFB9;
L_215BFB9:
    c->xmm[1].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E204u));
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(0x217E964u));
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E910u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E204u));
    c->xmm[4].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[0]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[4], 16);
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[4];
    c->xmm[4] = c->xmm[1];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[1]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi + 0x10u), &c->xmm[4], 16);
    c->xmm[4] = c->xmm[1];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[1]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[4], 16);
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[0]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi + 0x20u), &c->xmm[4], 16);
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(edi + 0x30u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esi + 0x30u), &c->xmm[2], 16);
    c->xmm[2] = c->xmm[1];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(edi + 0x40u), &c->xmm[2], 16);
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi + 0x40u), &c->xmm[2], 16);
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(edi + 0x50u), &c->xmm[0], 16);
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi + 0x50u), &c->xmm[1], 16);
    goto L_215C0C8;
L_215C094:
    c->xmm[0].u[0] = M32((uint32_t)(0x217E90Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[1], 16);
    c->xmm[1].u[0] = M32((uint32_t)(0x217E9A4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2] = c->xmm[1];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[2], 16);
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(edi + 0x30u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esi + 0x30u), &c->xmm[0], 16);
L_215C0C8:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215C0D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215C0EF;
    goto L_215C0DB;
L_215C0DB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215C0EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215C0EF:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_215C100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215C100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215C14F;
    goto L_215C118;
L_215C118:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217E9C4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21B1EFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x37Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E914u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215C147u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215C14F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217E9C4u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215C17Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[1].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0x8u));
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(0x217E6E4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E204u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi + 0x10u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[2];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esi + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215C1F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_215C20D;
    goto L_215C1F9;
L_215C1F9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x215C20Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215C20D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_215C220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215C220:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(0x217E9E4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    edi = (uint32_t)(logic32(0, &f));
    c->xmm[2] = c->xmm[0];
    ecx = (uint32_t)(logic32(0, &f));
L_215C24E:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edi;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    esi = (uint32_t)(logic32(0, &f));
    c->xmm[1] = c->xmm[0];
    goto L_215C270;
L_215C270:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)esi;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[3] = c->xmm[1];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] /= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[3], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ecx + 0x21AEA20u));
    edx = (uint32_t)((uint32_t)(ecx + 0x21A0560u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { double v_ = ST(0); ST(0) = sin(v_); fpush(c, cos(v_)); c->c2 = 0; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ecx + 0x21AEA24u));
    edx = (uint32_t)((uint32_t)(ecx + 0x21A0564u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { double v_ = ST(0); ST(0) = sin(v_); fpush(c, cos(v_)); c->c2 = 0; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ecx + 0x21AEA28u));
    edx = (uint32_t)((uint32_t)(ecx + 0x21A0568u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFECu)));
    { double v_ = ST(0); ST(0) = sin(v_); fpush(c, cos(v_)); c->c2 = 0; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ecx + 0x21AEA2Cu));
    edx = (uint32_t)((uint32_t)(ecx + 0x21A056Cu));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { double v_ = ST(0); ST(0) = sin(v_); fpush(c, cos(v_)); c->c2 = 0; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(esi, (uint32_t)0x13u, &f);
    if ((f.sf != f.of)) goto L_215C270;
    goto L_215C348;
L_215C348:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(ecx, (uint32_t)0x2D20u, &f);
    if ((f.sf != f.of)) goto L_215C24E;
    goto L_215C355;
L_215C355:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_215C360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215C360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    (void)sub8(TL8((uint32_t)(0x21B1ED0u)), ((uint8_t)edx), &f);
    if (!f.zf) goto L_215C585;
    goto L_215C374;
L_215C374:
    c->xmm[0].u[0] = M32((uint32_t)(0x217E9ECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x217E6E4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(0x21A79C0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(0x217E964u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(0x21B1740u), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].u[0] = c->xmm[2].u[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(0x218F760u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(0x217E9E8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(0x2199750u), &c->xmm[0], 16);
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x21AE820u);
    edi = (uint32_t)(edi);
L_215C3D0:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(eax, (uint32_t)0x21AEA20u, &f);
    if ((f.sf != f.of)) goto L_215C3D0;
    goto L_215C3F3;
L_215C3F3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_215C400:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    memcpy(MEM + (uint32_t)(ecx + 0x2199620u), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx + 0x218F770u), &c->xmm[0], 16);
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)esi;
    M32((uint32_t)(eax*4 + 0x21AE050u)) = c->xmm[0].u[0];
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x13u, &f);
    if ((f.sf != f.of)) goto L_215C400;
    goto L_215C44E;
L_215C44E:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x218F8A0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    goto L_215C468;
L_215C465:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_215C468:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x215C476u; SPILL(); f_215B6D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x21A3280u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edi + 0x219FDE0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x215C48Fu; SPILL(); f_215BEB0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(esi + 0x21A3A00u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x215C4A1u; SPILL(); f_215C100(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)(edx + 0x219CAA0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x215C4B4u; SPILL(); f_215B6D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x21AE0A0u));
    edi = (uint32_t)((uint32_t)(eax + 0x21A7240u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x215C4D0u; SPILL(); f_215BEB0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x21B1750u));
    edi = (uint32_t)((uint32_t)(eax + 0x218EFE0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x215C4ECu; SPILL(); f_215BEB0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(esi + 0x2195DE0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x215C4FEu; SPILL(); f_215C100(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)(esi + 0x2192AA0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x21A79D0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x215C518u; SPILL(); f_215B850(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x21A3F00u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x21962E0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x215C532u; SPILL(); f_215B850(c); RELOAD();
    edx = (uint32_t)((uint32_t)(esi + 0x2199760u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x21AAD10u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x215C549u; SPILL(); f_215B850(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x60u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x40u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x280u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x290u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    (void)sub32(eax, (uint32_t)0x2192820u, &f);
    if ((f.zf || f.sf != f.of)) goto L_215C465;
    goto L_215C577;
L_215C577:
    esp -= 4; M32(esp) = 0x215C57Cu; SPILL(); f_215C220(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(0x21B1ED0u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_215C585:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_215C590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_215C590:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xE88u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(ebp + 0xFFFFF434u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFF438u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF4F0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF43Cu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFF4B4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF4E0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFF4BCu), (uint32_t)((uint32_t)0x4u));
    edi = (uint32_t)(edi);
L_215C600:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E0u)));
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4B4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*2));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(ecx));
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_215C64E;
    goto L_215C623;
L_215C623:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E4u)));
    esp = (uint32_t)((uint32_t)(esp));
L_215C630:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x8u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_215C630;
    goto L_215C64E;
L_215C64E:
    TS32((uint32_t)(ebp + 0xFFFFF4B4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFF4B4u)), edx, &f)));
    TS32((uint32_t)(ebp + 0xFFFFF4E0u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFF4E0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFF4E4u)), (uint32_t)0x200u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFF4BCu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFF4BCu)), &f)));
    if (!f.zf) goto L_215C600;
    goto L_215C66D;
L_215C66D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ebp + 0xFFFFF4BCu), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4DCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    TS32((uint32_t)(ebp + 0xFFFFF450u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF454u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215C6E8;
    goto L_215C6AE;
L_215C6AE:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217E9F0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21B1F00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3CBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E914u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF450u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215C6E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215C6E8:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF450u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF454u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4C8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217E9F0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4D0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFF4CCu), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215C725u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_215C73A;
    goto L_215C72A;
L_215C72A:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF4F0u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEF0u), &c->xmm[0], 16);
    goto L_215C79B;
L_215C73A:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4E8u)), (uint16_t)0x0u, &f);
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4BCu)));
    if (f.zf) goto L_215C758;
    goto L_215C74B;
L_215C74B:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x290u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x219CAA0u, &f));
    goto L_215C763;
L_215C758:
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x7u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x218F8A0u, &f));
L_215C763:
    edx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4DCu)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEF0u), &c->xmm[1], 16);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_215C79B;
    goto L_215C77C;
L_215C77C:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF4F0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
L_215C784:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + eax)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEF0u), &c->xmm[1], 16);
    if (!f.zf) goto L_215C784;
    goto L_215C79B;
L_215C79B:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215C7A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215C7CB;
    goto L_215C7B1;
L_215C7B1:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4C8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215C7CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215C7CB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFF4BCu), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4DCu), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF478u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF47Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215C84A;
    goto L_215C810;
L_215C810:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217E9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21B1F00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3CBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E914u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF478u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215C842u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215C84A:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF478u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF47Cu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4D0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217E9F0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4C8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFF4CCu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215C887u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_215C89C;
    goto L_215C88C;
L_215C88C:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF6F0u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF20u), &c->xmm[0], 16);
    goto L_215C907;
L_215C89C:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4E8u)), (uint16_t)0x0u, &f);
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4BCu)));
    if (f.zf) goto L_215C8BB;
    goto L_215C8AD;
L_215C8AD:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x290u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x219CAA0u, &f));
    goto L_215C8C7;
L_215C8BB:
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x218F8A0u, &f));
L_215C8C7:
    edx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4DCu)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF20u), &c->xmm[1], 16);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_215C907;
    goto L_215C8E0;
L_215C8E0:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF6F0u));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_215C8F0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + eax)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF20u), &c->xmm[1], 16);
    if (!f.zf) goto L_215C8F0;
    goto L_215C907;
L_215C907:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215C913u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215C937;
    goto L_215C91D;
L_215C91D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4C8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215C937u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215C937:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFF4BCu), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4DCu), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF440u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF444u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215C9B6;
    goto L_215C97C;
L_215C97C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217E9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21B1F00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3CBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E914u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF440u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215C9AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215C9B6:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF440u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF444u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4D0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217E9F0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4C8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFF4CCu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215C9F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_215CA05;
    goto L_215C9F8;
L_215C9F8:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF8F0u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFE0u), &c->xmm[0], 16);
    goto L_215CA64;
L_215CA05:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4E8u)), (uint16_t)0x0u, &f);
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4BCu)));
    if (f.zf) goto L_215CA23;
    goto L_215CA16;
L_215CA16:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x290u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x219CAA0u, &f));
    goto L_215CA2E;
L_215CA23:
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x7u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x218F8A0u, &f));
L_215CA2E:
    edx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4DCu)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFE0u), &c->xmm[1], 16);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_215CA64;
    goto L_215CA44;
L_215CA44:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF8F0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_215CA50:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + eax)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFE0u), &c->xmm[1], 16);
    if (!f.zf) goto L_215CA50;
    goto L_215CA64;
L_215CA64:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215CA70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215CA94;
    goto L_215CA7A;
L_215CA7A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4C8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215CA94u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215CA94:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFF4BCu), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4DCu), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF468u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF46Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215CB13;
    goto L_215CAD9;
L_215CAD9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217E9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21B1F00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3CBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E914u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF468u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215CB0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215CB13:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF468u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF46Cu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4D0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217E9F0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4C8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFF4CCu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215CB50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_215CB62;
    goto L_215CB55;
L_215CB55:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFAF0u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB0u), &c->xmm[0], 16);
    goto L_215CBC4;
L_215CB62:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4E8u)), (uint16_t)0x0u, &f);
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4BCu)));
    if (f.zf) goto L_215CB81;
    goto L_215CB73;
L_215CB73:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x290u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x219CAA0u, &f));
    goto L_215CB8D;
L_215CB81:
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x218F8A0u, &f));
L_215CB8D:
    edx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4DCu)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB0u), &c->xmm[1], 16);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_215CBC4;
    goto L_215CBA3;
L_215CBA3:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFAF0u));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_215CBB0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + eax)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB0u), &c->xmm[1], 16);
    if (!f.zf) goto L_215CBB0;
    goto L_215CBC4;
L_215CBC4:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215CBD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215CBF4;
    goto L_215CBDA;
L_215CBDA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4C8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215CBF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215CBF4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    TS32((uint32_t)(ebp + 0xFFFFF4BCu), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(ebp + 0xFFFFF4DCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    TS32((uint32_t)(ebp + 0xFFFFF4ACu), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFF4A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    TS32((uint32_t)(ebp + 0xFFFFF4E0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x6u)));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4B4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    TS32((uint32_t)(ebp + 0xFFFFF470u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF474u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF4C4u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215CCB2;
    goto L_215CC78;
L_215CC78:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217EA18u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21B1F04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x495u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E914u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF470u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215CCAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215CCB2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF470u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF474u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4C8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217EA18u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4D0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFF4CCu), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215CCEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4BCu)));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_215CD01;
    goto L_215CCFA;
L_215CCFA:
    ecx = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    eax = (uint32_t)(((uint16_t)ecx));
L_215CD01:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4E8u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_215CD1A;
    goto L_215CD0B;
L_215CD0B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E4u)));
    ecx = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFEu));
    ecx = (uint32_t)(((uint16_t)ecx));
    goto L_215CD20;
L_215CD1A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E4u)));
L_215CD20:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4B4u)), (uint16_t)0x0u, &f);
    eax = (uint32_t)(((uint16_t)eax));
    if (f.zf) goto L_215CD77;
    goto L_215CD2D;
L_215CD2D:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4E0u)), (uint16_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFF4E0u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    if (f.zf) goto L_215CD6D;
    goto L_215CD40;
L_215CD40:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x218EFE0u, &f));
L_215CD48:
    ecx = (uint32_t)(((uint16_t)ecx));
    edi = (uint32_t)((uint32_t)(ecx + ecx*2));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x5u, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4A4u)), (uint16_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(eax));
    if (f.zf) goto L_215CE54;
    goto L_215CD65;
L_215CD65:
    edi = (uint32_t)(add32(edi, (uint32_t)0x21B1750u, &f));
    goto L_215CD9D;
L_215CD6D:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x21A7240u, &f));
    goto L_215CD48;
L_215CD77:
    TS32((uint32_t)(ebp + 0xFFFFF4E0u), (uint32_t)(eax));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)(add32(eax, (uint32_t)0x219FDE0u, &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x21A3280u, &f));
L_215CD9D:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4B4u)), ((uint16_t)edx), &f);
    eax = (uint32_t)((uint32_t)0x4000u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)((uint32_t)(edx + edx + 0x4u));
    TS32((uint32_t)(ebp + 0xFFFFF4BCu), (uint32_t)(edx));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4ACu)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_215CE5F;
    goto L_215CDC5;
L_215CDC5:
    edx = (uint32_t)(eax);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4DCu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_215CE5F;
    goto L_215CDD4;
L_215CDD4:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFF4BCu)), (uint32_t)0x1u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E4u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF4F0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF4F0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF30u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF70u), &c->xmm[2], 16);
    if ((f.zf || f.sf != f.of)) goto L_215CFC4;
    goto L_215CE09;
L_215CE09:
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4C4u)));
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4BCu)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)((uint32_t)(ebp + ecx*8 + 0xFFFFF4F0u));
    edi = (uint32_t)(dec32(edi, &f));
L_215CE25:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + eax)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF30u), &c->xmm[3], 16);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF70u), &c->xmm[2], 16);
    if (!f.zf) goto L_215CE25;
    goto L_215CE4F;
L_215CE4F:
    goto L_215CFC4;
L_215CE54:
    edi = (uint32_t)(add32(edi, (uint32_t)0x21AE0A0u, &f));
    goto L_215CD9D;
L_215CE5F:
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4ACu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217EA14u));
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4C4u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x217F790u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x217F780u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E0u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFF500u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFF4F0u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF400u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFF510u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF490u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFF520u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF480u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFF530u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF420u), &c->xmm[0], 16);
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    c->xmm[2] = c->xmm[4];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF400u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x2199620u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF4F0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x218F770u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF490u)));
    edx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4DCu)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF480u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF420u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] /= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF30u), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217EA14u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF4F0u)));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] -= s_.f[k_]; }
    c->xmm[2] = c->xmm[4];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF400u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2199620u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF490u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF420u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF480u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] /= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF70u), &c->xmm[0], 16);
L_215CFC4:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215CFD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215CFF4;
    goto L_215CFDA;
L_215CFDA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4C8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215CFF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215CFF4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(ebp + 0xFFFFF4C4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    TS32((uint32_t)(ebp + 0xFFFFF4DCu), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFF4BCu), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    TS32((uint32_t)(ebp + 0xFFFFF4D8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    TS32((uint32_t)(ebp + 0xFFFFF4A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4ACu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    TS32((uint32_t)(ebp + 0xFFFFF460u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF464u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF4B4u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215D0B1;
    goto L_215D077;
L_215D077:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217EA18u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21B1F04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x495u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E914u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF460u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215D0A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215D0B1:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF460u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF464u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4C8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217EA18u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4D0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFF4CCu), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215D0EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4DCu)));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_215D100;
    goto L_215D0F9;
L_215D0F9:
    ecx = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    eax = (uint32_t)(((uint16_t)ecx));
L_215D100:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4A4u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_215D119;
    goto L_215D10A;
L_215D10A:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4C4u)));
    ecx = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFEu));
    ecx = (uint32_t)(((uint16_t)ecx));
    goto L_215D11F;
L_215D119:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4C4u)));
L_215D11F:
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFF4E0u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4ACu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_215D173;
    goto L_215D138;
L_215D138:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4E4u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_215D16C;
    goto L_215D142;
L_215D142:
    eax = (uint32_t)(add32(eax, (uint32_t)0x218EFE0u, &f));
L_215D147:
    ecx = (uint32_t)(((uint16_t)ecx));
    edi = (uint32_t)((uint32_t)(ecx + ecx*2));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x5u, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4D8u)), (uint16_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(eax));
    if (f.zf) goto L_215D240;
    goto L_215D164;
L_215D164:
    edi = (uint32_t)(add32(edi, (uint32_t)0x21B1750u, &f));
    goto L_215D18D;
L_215D16C:
    eax = (uint32_t)(add32(eax, (uint32_t)0x21A7240u, &f));
    goto L_215D147;
L_215D173:
    ecx = (uint32_t)(((uint16_t)ecx));
    edi = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)(add32(eax, (uint32_t)0x219FDE0u, &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x21A3280u, &f));
L_215D18D:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4ACu)), ((uint16_t)edx), &f);
    eax = (uint32_t)((uint32_t)0x4000u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)((uint32_t)(edx + edx + 0x4u));
    TS32((uint32_t)(ebp + 0xFFFFF4DCu), (uint32_t)(edx));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4BCu)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_215D24B;
    goto L_215D1B5;
L_215D1B5:
    edx = (uint32_t)(eax);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4E8u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_215D24B;
    goto L_215D1C4;
L_215D1C4:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFF4DCu)), (uint32_t)0x1u, &f);
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF6F0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E4u)));
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF00u), &c->xmm[2], 16);
    if ((f.zf || f.sf != f.of)) goto L_215D3B9;
    goto L_215D1F5;
L_215D1F5:
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4B4u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x10u));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4DCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFF6F0u));
    edi = (uint32_t)(dec32(edi, &f));
L_215D211:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF10u), &c->xmm[1], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF00u), &c->xmm[2], 16);
    if (!f.zf) goto L_215D211;
    goto L_215D23B;
L_215D23B:
    goto L_215D3B9;
L_215D240:
    edi = (uint32_t)(add32(edi, (uint32_t)0x21AE0A0u, &f));
    goto L_215D18D;
L_215D24B:
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4BCu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217EA14u));
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4B4u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x217F780u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x217F790u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    c->xmm[4] = c->xmm[1];
    edi = (uint32_t)(eax);
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)((uint32_t)(ebp + edi*8 + 0xFFFFF720u));
    TS32((uint32_t)(ebp + 0xFFFFF4D8u), (uint32_t)(edi));
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[6] = c->xmm[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(eax);
    edi = (uint32_t)(eax);
    edi = (uint32_t)(add32(edi, edi, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + edx*8 + 0xFFFFF730u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF490u), &c->xmm[1], 16);
    edi = (uint32_t)((uint32_t)(ebp + edi*8 + 0xFFFFF710u));
    TS32((uint32_t)(ebp + 0xFFFFF4A4u), (uint32_t)(edi));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E0u)));
    edx = (uint32_t)((uint32_t)(ebp + edx*8 + 0xFFFFF730u));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFF6F0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFF700u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFF6F0u));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x2199620u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF6F0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x218F770u)));
    edi = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4E8u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF490u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] /= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF10u), &c->xmm[0], 16);
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edi;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217EA14u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    c->xmm[1] = c->xmm[3];
    c->xmm[3] = c->xmm[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D8u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF6F0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2199620u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4A4u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] /= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF00u), &c->xmm[0], 16);
L_215D3B9:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215D3C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215D3E9;
    goto L_215D3CF;
L_215D3CF:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4CCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4C8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215D3E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215D3E9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(ebp + 0xFFFFF4DCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(ebp + 0xFFFFF4B4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    TS32((uint32_t)(ebp + 0xFFFFF4ACu), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4ECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    TS32((uint32_t)(ebp + 0xFFFFF4A4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    TS32((uint32_t)(ebp + 0xFFFFF4D8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4C4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    TS32((uint32_t)(ebp + 0xFFFFF448u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF44Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF4BCu), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215D4AB;
    goto L_215D471;
L_215D471:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217EA18u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21B1F04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x495u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E914u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF448u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215D4A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215D4AB:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF448u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF44Cu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4C8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217EA18u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4D0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFF4CCu), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215D4E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E8u)));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_215D4FA;
    goto L_215D4F3;
L_215D4F3:
    ecx = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    eax = (uint32_t)(((uint16_t)ecx));
L_215D4FA:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4D8u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_215D513;
    goto L_215D504;
L_215D504:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4DCu)));
    ecx = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFEu));
    ecx = (uint32_t)(((uint16_t)ecx));
    goto L_215D519;
L_215D513:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4DCu)));
L_215D519:
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFF4E0u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4C4u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_215D56D;
    goto L_215D532;
L_215D532:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4A4u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_215D566;
    goto L_215D53C;
L_215D53C:
    eax = (uint32_t)(add32(eax, (uint32_t)0x218EFE0u, &f));
L_215D541:
    ecx = (uint32_t)(((uint16_t)ecx));
    edi = (uint32_t)((uint32_t)(ecx + ecx*2));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x5u, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4ECu)), (uint16_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(eax));
    if (f.zf) goto L_215D638;
    goto L_215D55E;
L_215D55E:
    edi = (uint32_t)(add32(edi, (uint32_t)0x21B1750u, &f));
    goto L_215D587;
L_215D566:
    eax = (uint32_t)(add32(eax, (uint32_t)0x21A7240u, &f));
    goto L_215D541;
L_215D56D:
    ecx = (uint32_t)(((uint16_t)ecx));
    edi = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)(add32(eax, (uint32_t)0x219FDE0u, &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x21A3280u, &f));
L_215D587:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4C4u)), ((uint16_t)edx), &f);
    eax = (uint32_t)((uint32_t)0x4000u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)((uint32_t)(edx + edx + 0x4u));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(edx));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4ACu)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_215D643;
    goto L_215D5AF;
L_215D5AF:
    edx = (uint32_t)(eax);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4B4u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_215D643;
    goto L_215D5BE;
L_215D5BE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFF4E8u)), (uint32_t)0x1u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E4u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF8F0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF8F0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFA0u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF60u), &c->xmm[2], 16);
    if ((f.zf || f.sf != f.of)) goto L_215D7C3;
    goto L_215D5F0;
L_215D5F0:
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4BCu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x10u));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFF8F0u));
    edi = (uint32_t)(dec32(edi, &f));
L_215D60C:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFA0u), &c->xmm[1], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF60u), &c->xmm[2], 16);
    if (!f.zf) goto L_215D60C;
    goto L_215D633;
L_215D633:
    goto L_215D7C3;
L_215D638:
    edi = (uint32_t)(add32(edi, (uint32_t)0x21AE0A0u, &f));
    goto L_215D587;
L_215D643:
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4ACu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217EA14u));
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4BCu)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x217F780u)));
    edx = (uint32_t)(eax);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    edx = (uint32_t)(add32(edx, edx, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + edx*8 + 0xFFFFF930u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)((uint32_t)(ebp + edi*8 + 0xFFFFF920u));
    c->xmm[0] = c->xmm[1];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x217F790u)));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[2] = c->xmm[0];
    c->xmm[4] = c->xmm[2];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edx = (uint32_t)((uint32_t)(ebp + edx*8 + 0xFFFFF930u));
    TS32((uint32_t)(ebp + 0xFFFFF4ECu), (uint32_t)(edi));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    edi = (uint32_t)(eax);
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)((uint32_t)(ebp + edi*8 + 0xFFFFF910u));
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    c->xmm[6] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    TS32((uint32_t)(ebp + 0xFFFFF4D8u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E0u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFF900u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFF8F0u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFF8F0u));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x218F770u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF490u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x2199620u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF8F0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    edi = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4B4u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF480u), &c->xmm[7], 16);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF480u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF490u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] /= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFA0u), &c->xmm[0], 16);
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edi;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217EA14u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4ECu)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2199620u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D8u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF8F0u)));
    c->xmm[7] = c->xmm[3];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF490u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] /= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF60u), &c->xmm[0], 16);
L_215D7C3:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215D7CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215D7F3;
    goto L_215D7D9;
L_215D7D9:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4CCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4C8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215D7F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215D7F3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(ebp + 0xFFFFF4DCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xAu)));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(ebp + 0xFFFFF4B4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4ACu), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    TS32((uint32_t)(ebp + 0xFFFFF4A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4D8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4ECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4C4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    TS32((uint32_t)(ebp + 0xFFFFF458u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF45Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF4BCu), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215D8B5;
    goto L_215D87B;
L_215D87B:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217EA18u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21B1F04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x495u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E914u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF458u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215D8ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215D8B5:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF458u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF45Cu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4C8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217EA18u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4D0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFF4CCu), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215D8F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E8u)));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_215D904;
    goto L_215D8FD;
L_215D8FD:
    ecx = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    eax = (uint32_t)(((uint16_t)ecx));
L_215D904:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4ECu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_215D91D;
    goto L_215D90E;
L_215D90E:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4DCu)));
    ecx = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFEu));
    ecx = (uint32_t)(((uint16_t)ecx));
    goto L_215D923;
L_215D91D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4DCu)));
L_215D923:
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFF4E0u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4C4u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_215D977;
    goto L_215D93C;
L_215D93C:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4D8u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_215D970;
    goto L_215D946;
L_215D946:
    eax = (uint32_t)(add32(eax, (uint32_t)0x218EFE0u, &f));
L_215D94B:
    ecx = (uint32_t)(((uint16_t)ecx));
    edi = (uint32_t)((uint32_t)(ecx + ecx*2));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x5u, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4A4u)), (uint16_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(eax));
    if (f.zf) goto L_215DA37;
    goto L_215D968;
L_215D968:
    edi = (uint32_t)(add32(edi, (uint32_t)0x21B1750u, &f));
    goto L_215D991;
L_215D970:
    eax = (uint32_t)(add32(eax, (uint32_t)0x21A7240u, &f));
    goto L_215D94B;
L_215D977:
    ecx = (uint32_t)(((uint16_t)ecx));
    edi = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)(add32(eax, (uint32_t)0x219FDE0u, &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x21A3280u, &f));
L_215D991:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4C4u)), ((uint16_t)edx), &f);
    eax = (uint32_t)((uint32_t)0x4000u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)((uint32_t)(edx + edx + 0x4u));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(edx));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4ACu)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_215DA42;
    goto L_215D9B9;
L_215D9B9:
    edx = (uint32_t)(eax);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4B4u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_215DA42;
    goto L_215D9C4;
L_215D9C4:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFF4E8u)), (uint32_t)0x1u, &f);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFAF0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E4u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    c->xmm[2] = c->xmm[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC0u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[1], 16);
    if ((f.zf || f.sf != f.of)) goto L_215DBBB;
    goto L_215D9F2;
L_215D9F2:
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4BCu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x10u));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFAF0u));
    edi = (uint32_t)(dec32(edi, &f));
L_215DA0E:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC0u), &c->xmm[2], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[1], 16);
    if (!f.zf) goto L_215DA0E;
    goto L_215DA32;
L_215DA32:
    goto L_215DBBB;
L_215DA37:
    edi = (uint32_t)(add32(edi, (uint32_t)0x21AE0A0u, &f));
    goto L_215D991;
L_215DA42:
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4ACu)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x217F790u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x217F780u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217EA14u));
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4BCu)));
    c->xmm[1].u[0] = c->xmm[0].u[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    c->xmm[3] = c->xmm[1];
    edx = (uint32_t)(eax);
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + edx*8 + 0xFFFFFB30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF480u), &c->xmm[3], 16);
    edi = (uint32_t)(eax);
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)((uint32_t)(ebp + edi*8 + 0xFFFFFB20u));
    edx = (uint32_t)((uint32_t)(ebp + edx*8 + 0xFFFFFB30u));
    TS32((uint32_t)(ebp + 0xFFFFF4ECu), (uint32_t)(edi));
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF490u), &c->xmm[1], 16);
    edi = (uint32_t)(eax);
    edi = (uint32_t)(add32(edi, edi, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + edi*8 + 0xFFFFFB10u)));
    edi = (uint32_t)((uint32_t)(ebp + edi*8 + 0xFFFFFB10u));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFFB00u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFFAF0u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFAF0u));
    TS32((uint32_t)(ebp + 0xFFFFF4D8u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E0u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFAF0u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x2199620u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x218F770u)));
    edi = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4B4u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF490u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF480u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] /= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC0u), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edi;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x217EA14u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[3];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] -= s_.f[k_]; }
    c->xmm[3] = c->xmm[4];
    c->xmm[4] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4ECu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF490u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2199620u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D8u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[6] = c->xmm[3];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF490u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] /= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[0], 16);
L_215DBBB:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215DBC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215DBEB;
    goto L_215DBD1;
L_215DBD1:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4CCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4C8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215DBEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215DBEB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(TL16((uint32_t)(edx)));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4ECu), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4A0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF4A4u), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215DC5B;
    goto L_215DC21;
L_215DC21:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217EA30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21B1F08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E914u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF4A0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215DC53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215DC5B:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4A0u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4A4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4D0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217EA30u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4C8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFF4CCu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215DC98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E8u)));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_215DCBC;
    goto L_215DCA3;
L_215DCA3:
    (void)sub16(((uint16_t)eax), (uint16_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_215DCB2;
    goto L_215DCA9;
L_215DCA9:
    ecx = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    eax = (uint32_t)(((uint16_t)ecx));
    goto L_215DCBC;
L_215DCB2:
    edx = (uint32_t)((uint32_t)(eax*4 + 0xFFFFFFFCu));
    eax = (uint32_t)(((uint16_t)edx));
L_215DCBC:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF4F0u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x21A3A00u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4ECu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF40u), &c->xmm[1], 16);
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFF4F0u));
    edx = (uint32_t)((uint32_t)0x3u);
L_215DCF0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF40u), &c->xmm[1], 16);
    if (!f.zf) goto L_215DCF0;
    goto L_215DD09;
L_215DD09:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215DD15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215DD39;
    goto L_215DD1F;
L_215DD1F:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4C8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215DD39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215DD39:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4A8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF4ACu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF4ECu), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215DDAC;
    goto L_215DD72;
L_215DD72:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217EA30u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21B1F08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E914u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF4A8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215DDA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215DDAC:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4A8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4ACu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4C8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217EA30u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4D0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFF4CCu), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215DDE9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E8u)));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_215DE0D;
    goto L_215DDF4;
L_215DDF4:
    (void)sub16(((uint16_t)eax), (uint16_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_215DE03;
    goto L_215DDFA;
L_215DDFA:
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    eax = (uint32_t)(((uint16_t)eax));
    goto L_215DE0D;
L_215DE03:
    ecx = (uint32_t)((uint32_t)(eax*4 + 0xFFFFFFFCu));
    eax = (uint32_t)(((uint16_t)ecx));
L_215DE0D:
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4ECu)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF6F0u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x21A3A00u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF50u), &c->xmm[1], 16);
    ecx = (uint32_t)((uint32_t)(ebp + ecx*8 + 0xFFFFF6F0u));
    edx = (uint32_t)((uint32_t)0x3u);
L_215DE41:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF50u), &c->xmm[1], 16);
    if (!f.zf) goto L_215DE41;
    goto L_215DE5A;
L_215DE5A:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215DE66u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215DE8A;
    goto L_215DE70;
L_215DE70:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4CCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4C8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215DE8Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215DE8A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4ECu), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4B8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF4BCu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215DEFD;
    goto L_215DEC3;
L_215DEC3:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217EA30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21B1F08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E914u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF4B8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215DEF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215DEFD:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4B8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4BCu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4D0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217EA30u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4C8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFF4CCu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215DF3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E8u)));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_215DF5E;
    goto L_215DF45;
L_215DF45:
    (void)sub16(((uint16_t)eax), (uint16_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_215DF54;
    goto L_215DF4B;
L_215DF4B:
    ecx = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    eax = (uint32_t)(((uint16_t)ecx));
    goto L_215DF5E;
L_215DF54:
    edx = (uint32_t)((uint32_t)(eax*4 + 0xFFFFFFFCu));
    eax = (uint32_t)(((uint16_t)edx));
L_215DF5E:
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4ECu)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x21A3A00u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF8F0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF90u), &c->xmm[1], 16);
    ecx = (uint32_t)((uint32_t)(ebp + ecx*8 + 0xFFFFF8F0u));
    edx = (uint32_t)((uint32_t)0x3u);
L_215DF90:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF90u), &c->xmm[1], 16);
    if (!f.zf) goto L_215DF90;
    goto L_215DFA6;
L_215DFA6:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215DFB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215DFD6;
    goto L_215DFBC;
L_215DFBC:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4C8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x215DFD6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215DFD6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4B0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF4B4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF4ECu), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_215E049;
    goto L_215E00F;
L_215E00F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217EA30u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21B1F08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E914u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF4B0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215E041u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_215E049:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4B0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4B4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4C8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217EA30u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF4D0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFF4CCu), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x215E086u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E8u)));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_215E0AA;
    goto L_215E091;
L_215E091:
    (void)sub16(((uint16_t)eax), (uint16_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_215E0A0;
    goto L_215E097;
L_215E097:
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    eax = (uint32_t)(((uint16_t)eax));
    goto L_215E0AA;
L_215E0A0:
    ecx = (uint32_t)((uint32_t)(eax*4 + 0xFFFFFFFCu));
    eax = (uint32_t)(((uint16_t)ecx));
L_215E0AA:
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4ECu)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFAF0u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x21A3A00u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF80u), &c->xmm[1], 16);
    ecx = (uint32_t)((uint32_t)(ebp + ecx*8 + 0xFFFFFAF0u));
    edx = (uint32_t)((uint32_t)0x3u);
    goto L_215E0E0;
L_215E0E0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF80u), &c->xmm[1], 16);
    if (!f.zf) goto L_215E0E0;
    goto L_215E0F6;
L_215E0F6:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x215E102u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_215E126;
    goto L_215E10C;
L_215E10C:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4CCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4C8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x215E126u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_215E126:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x217F7A0u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF00u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF30u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF40u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF80u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF50u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFC0u)));
    c->xmm[1] = c->xmm[7];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFEF0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFCF0u), &c->xmm[1], 16);
    c->xmm[1] = c->xmm[5];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFEF0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFDF0u), &c->xmm[1], 16);
    c->xmm[1] = c->xmm[4];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD20u), &c->xmm[1], 16);
    c->xmm[1] = c->xmm[4];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE00u), &c->xmm[1], 16);
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD50u), &c->xmm[1], 16);
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE10u), &c->xmm[1], 16);
    c->xmm[1] = c->xmm[6];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD80u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF60u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE20u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF10u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFD0u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD00u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF70u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE30u), &c->xmm[1], 16);
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD30u), &c->xmm[1], 16);
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE40u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF90u)));
    c->xmm[5] = c->xmm[1];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD60u), &c->xmm[5], 16);
    c->xmm[5] = c->xmm[1];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE50u), &c->xmm[5], 16);
    c->xmm[5] = c->xmm[7];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] -= s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFB0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD90u), &c->xmm[5], 16);
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFA0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE60u), &c->xmm[5], 16);
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF20u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD10u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE70u), &c->xmm[6], 16);
    (void)sub8(TL8((uint32_t)(0x21B1ED2u)), (uint8_t)0x0u, &f);
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF60u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD40u), &c->xmm[5], 16);
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFC0u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE80u), &c->xmm[5], 16);
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFA0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD70u), &c->xmm[5], 16);
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFE0u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFDA0u), &c->xmm[5], 16);
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFE0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[6] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E9ECu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217EA4Cu));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFF4C8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E9ECu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217EA4Cu));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    M32((uint32_t)(ebp + 0xFFFFF4CCu)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E9ECu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217EA4Cu));
    M32((uint32_t)(ebp + 0xFFFFF4D0u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E9ECu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217EA4Cu));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE90u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEA0u), &c->xmm[5], 16);
    M32((uint32_t)(ebp + 0xFFFFF4D4u)) = c->xmm[0].u[0];
    if (!f.zf) goto L_21601D9;
    goto L_215E3B0;
L_215E3B0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x217F780u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x217F7D0u)));
    TS32((uint32_t)(ebp + 0xFFFFF4ECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFF4DCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x21B1F90u)));
    TS32((uint32_t)(ebp + 0xFFFFF4D8u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_215E41A;
    goto L_215E3F6;
L_215E3F6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x21B1F90u), (uint32_t)(eax));
    memcpy(MEM + (uint32_t)(0x21B1F50u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(0x21B1F60u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(0x21B1F70u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(0x21B1F80u), &c->xmm[3], 16);
L_215E41A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_215E442;
    goto L_215E41E;
L_215E41E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    TS32((uint32_t)(0x21B1F90u), (uint32_t)(eax));
    memcpy(MEM + (uint32_t)(0x21B1F10u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(0x21B1F20u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(0x21B1F30u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(0x21B1F40u), &c->xmm[5], 16);
L_215E442:
    (void)sub8(TL8((uint32_t)(0x218B34Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_215E44D;
    goto L_215E44B;
L_215E44B:
    edx = (uint32_t)(logic32(0, &f));
L_215E44D:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4ECu)), (uint16_t)0x0u, &f);
    fpush(c, MF64((uint32_t)(0x217E900u)));
    c->xmm[6].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    if (!f.zf) goto L_215E4EA;
    goto L_215E469;
L_215E469:
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    eax = (uint32_t)(((uint16_t)edi));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x290u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)(eax + 0x21A79D0u));
    edx = (uint32_t)((uint32_t)(eax + 0x2192AA0u));
    eax = (uint32_t)(ecx);
    c->xmm[0] = c->xmm[7];
    c->xmm[4] = c->xmm[7];
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFCF0u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFDF0u), &c->xmm[4], 16);
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_215EA02;
    goto L_215E4A9;
L_215E4A9:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF4F0u));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E4u)));
L_215E4BD:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + eax)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFCF0u), &c->xmm[0], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + eax)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFDF0u), &c->xmm[4], 16);
    if (!f.zf) goto L_215E4BD;
    goto L_215E4E5;
L_215E4E5:
    goto L_215EA02;
L_215E4EA:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_215E927;
    goto L_215E4F3;
L_215E4F3:
    (void)sub16(((uint16_t)edx), (uint16_t)0x2u, &f);
    if (f.zf) goto L_215E927;
    goto L_215E4FD;
L_215E4FD:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if (f.zf) goto L_215EA20;
    goto L_215E506;
L_215E506:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF4F0u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF500u)));
    eax = (uint32_t)(((uint16_t)edi));
    TS32((uint32_t)(ebp + 0xFFFFF4ECu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x219FDE0u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + ecx*8 + 0xFFFFF4E0u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFBu, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFF4F0u));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    edi = (uint32_t)(sub32(edi, eax, &f));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    c->xmm[5] = c->xmm[0];
    edx = (uint32_t)((uint32_t)(ebp + edx*8 + 0xFFFFF4F0u));
    eax = (uint32_t)((uint32_t)0x5u);
L_215E562:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    if (!f.zf) goto L_215E562;
    goto L_215E57E;
L_215E57E:
    c->xmm[3] = c->xmm[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[2]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[2]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[4] = c->xmm[1];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[1]; c->xmm[4].u[0] = d_.u[2]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[4] = c->xmm[1];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[1]; c->xmm[4].u[0] = d_.u[1]; c->xmm[4].u[1] = d_.u[2]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[3] = c->xmm[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF3B0u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFF3B4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF3B0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF3B8u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[5];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[5]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[2]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[2]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[1]; c->xmm[5].u[3] = s_.u[3]; }
    c->xmm[7] = c->xmm[2];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[2]; c->xmm[7].u[0] = d_.u[2]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[1]; c->xmm[7].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    c->xmm[7] = c->xmm[2];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[2]; c->xmm[7].u[0] = d_.u[1]; c->xmm[7].u[1] = d_.u[2]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    c->xmm[5] = c->xmm[3];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF380u), &c->xmm[5], 16);
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFF384u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] + MF32((uint32_t)(ebp + 0xFFFFF380u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + MF32((uint32_t)(ebp + 0xFFFFF388u));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    c->xmm[7].u[0] = c->xmm[5].u[0];
    c->xmm[5] = c->xmm[7];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF360u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFF364u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF360u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF368u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[3] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF340u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFF344u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF340u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF348u));
    c->xmm[4].u[0] = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[4];
    c->xmm[4] = c->xmm[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF320u), &c->xmm[4], 16);
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFF324u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ebp + 0xFFFFF320u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ebp + 0xFFFFF328u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[5].u[0] = c->xmm[4].u[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    c->xmm[4] = c->xmm[5];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF260u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFF264u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF260u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF268u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[4];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    c->xmm[3] = c->xmm[2];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF240u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFF244u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF240u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF248u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[4];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] /= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217F760u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF410u), &c->xmm[3], 16);
    c->xmm[4] = c->xmm[2];
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[1]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[2]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] /= s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[2]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF220u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFF224u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF220u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF228u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF1F0u), &c->xmm[0], 16);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF1F0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF200u), &c->xmm[4], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFF204u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF200u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF208u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF1E0u), &c->xmm[0], 16);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF1E0u)));
    ST(0) = -ST(0);
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4DCu)));
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4ECu)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[4] = c->xmm[6];
    c->xmm[4].f[0] = c->xmm[4].f[0] / MF32((uint32_t)(edx*4 + 0x218B364u));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    ST(0) = ST(1) - ST(0);
    MF32((uint32_t)(ebp + 0xFFFFF4D8u)) = (float)ST(0);
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFF4D8u));
    MF32((uint32_t)(ebp + 0xFFFFF4C8u)) = (float)ST(0); fpop(c);
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFF4ECu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF4ECu)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = cos(ST(0)); c->c2 = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = sin(ST(0)); c->c2 = 0;
    c->xmm[3].u[0] = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].u[0] = c->xmm[7].u[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    c->xmm[7].f[0] = (float)(int32_t)ecx;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFF4D8u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFF4ECu)) = c->xmm[7].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF4ECu)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    { double v_ = ST(0); fpush(c, v_); }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    ST(0) = cos(ST(0)); c->c2 = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF410u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    ST(0) = sin(ST(0)); c->c2 = 0;
    c->xmm[4].u[0] = c->xmm[5].u[0];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    c->xmm[5] = c->xmm[4];
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x217F780u)));
    c->xmm[4].u[0] = c->xmm[7].u[0];
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF410u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x217F7D0u)));
    goto L_215EA02;
L_215E927:
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    eax = (uint32_t)(((uint16_t)edi));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x290u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(eax + 0x21962E0u));
    TS32((uint32_t)(ebp + 0xFFFFF4ECu), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)(eax + 0x21A3F00u));
    eax = (uint32_t)(ecx);
    c->xmm[1] = c->xmm[7];
    c->xmm[2] = c->xmm[7];
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_215E9A2;
    goto L_215E95B;
L_215E95B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4ECu)));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edi = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF4F0u));
    edx = (uint32_t)(eax);
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(edx));
L_215E97B:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(edi + eax));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFF4E8u)), &f)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    if (!f.zf) goto L_215E97B;
    goto L_215E99C;
L_215E99C:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D8u)));
L_215E9A2:
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4DCu)));
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub16(((uint16_t)edi), (uint16_t)0x2u, &f);
    if (!f.zf) goto L_215E9C4;
    goto L_215E9BC;
L_215E9BC:
    c->xmm[0] = c->xmm[1];
    c->xmm[4] = c->xmm[2];
    goto L_215EA02;
L_215E9C4:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x13u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x13u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x21A0560u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x21AEA20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x21A0560u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x21AEA20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
L_215EA02:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x21B1F50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x21B1F10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFCF0u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFDF0u), &c->xmm[4], 16);
    goto L_215EA27;
L_215EA20:
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
L_215EA27:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edi = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4ECu), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFF4C4u), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(0x21B1F90u)));
    TS32((uint32_t)(ebp + 0xFFFFF4D8u), (uint32_t)(ecx));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_215EA88;
    goto L_215EA64;
L_215EA64:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x21B1F90u), (uint32_t)(eax));
    memcpy(MEM + (uint32_t)(0x21B1F50u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(0x21B1F60u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(0x21B1F70u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(0x21B1F80u), &c->xmm[3], 16);
L_215EA88:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_215EAB0;
    goto L_215EA8C;
L_215EA8C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    TS32((uint32_t)(0x21B1F90u), (uint32_t)(eax));
    memcpy(MEM + (uint32_t)(0x21B1F10u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(0x21B1F20u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(0x21B1F30u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(0x21B1F40u), &c->xmm[5], 16);
L_215EAB0:
    (void)sub8(TL8((uint32_t)(0x218B34Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_215EABB;
    goto L_215EAB9;
L_215EAB9:
    edi = (uint32_t)(logic32(0, &f));
L_215EABB:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4ECu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_215EB4E;
    goto L_215EAC9;
L_215EAC9:
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x290u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x21A79D0u));
    edi = (uint32_t)((uint32_t)(eax + 0x2192AA0u));
    eax = (uint32_t)(edx);
    c->xmm[0] = c->xmm[7];
    c->xmm[4] = c->xmm[7];
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD10u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE20u), &c->xmm[4], 16);
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_215F067;
    goto L_215EB02;
L_215EB02:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF6F0u));
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(edx));
L_215EB1A:
    edx = (uint32_t)((uint32_t)(edi + eax));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD10u), &c->xmm[0], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFF4E8u)), &f)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE20u), &c->xmm[4], 16);
    if (!f.zf) goto L_215EB1A;
    goto L_215EB49;
L_215EB49:
    goto L_215F067;
L_215EB4E:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_215EF95;
    goto L_215EB57;
L_215EB57:
    (void)sub16(((uint16_t)edi), (uint16_t)0x2u, &f);
    if (f.zf) goto L_215EF95;
    goto L_215EB61;
L_215EB61:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_215F083;
    goto L_215EB6A;
L_215EB6A:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF6F0u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF700u)));
    edi = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + edx + 0xFFFFF6E0u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x219FDE0u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ebp + edx + 0xFFFFF6A0u));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(edx));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF6F0u));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[4] = c->xmm[0];
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    edx = (uint32_t)(sub32(edx, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4DCu), (uint32_t)((uint32_t)0x5u));
L_215EBC5:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E8u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4DCu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFF4DCu)), &f)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(eax));
    if (!f.zf) goto L_215EBC5;
    goto L_215EBF2;
L_215EBF2:
    c->xmm[3] = c->xmm[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[2]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[2]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[5] = c->xmm[1];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[1]; c->xmm[5].u[0] = d_.u[2]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[1]; c->xmm[5].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[5] = c->xmm[1];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[1]; c->xmm[5].u[0] = d_.u[1]; c->xmm[5].u[1] = d_.u[2]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[3] = c->xmm[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF2F0u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFF2F4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF2F0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF2F8u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[5].u[0] = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[4];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[4]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[2]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[2]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[7] = c->xmm[2];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[2]; c->xmm[7].u[0] = d_.u[2]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[1]; c->xmm[7].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[7] = c->xmm[2];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[2]; c->xmm[7].u[0] = d_.u[1]; c->xmm[7].u[1] = d_.u[2]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    c->xmm[4] = c->xmm[3];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF3D0u), &c->xmm[4], 16);
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFF3D4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ebp + 0xFFFFF3D0u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ebp + 0xFFFFF3D8u));
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    c->xmm[7].u[0] = c->xmm[4].u[0];
    c->xmm[4] = c->xmm[7];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF250u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFF254u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF250u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF258u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[3] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF3F0u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFF3F4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF3F0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF3F8u));
    c->xmm[4].u[0] = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[4];
    c->xmm[4] = c->xmm[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF290u), &c->xmm[4], 16);
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFF294u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ebp + 0xFFFFF290u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ebp + 0xFFFFF298u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[5].u[0] = c->xmm[4].u[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    c->xmm[4] = c->xmm[5];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF390u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFF394u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF390u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF398u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[4];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    c->xmm[3] = c->xmm[2];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF210u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFF214u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF210u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF218u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[4];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] /= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217F760u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF410u), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] /= s_.f[k_]; }
    c->xmm[4] = c->xmm[2];
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[1]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[2]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[3] = c->xmm[1];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[2]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF370u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFF374u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF370u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF378u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF1C0u), &c->xmm[0], 16);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF1C0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF300u), &c->xmm[4], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFF304u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF300u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF308u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF1A0u), &c->xmm[0], 16);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF1A0u)));
    ST(0) = -ST(0);
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4C4u)));
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[4] = c->xmm[6];
    c->xmm[4].f[0] = c->xmm[4].f[0] / MF32((uint32_t)(edi*4 + 0x218B364u));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    ST(0) = ST(1) - ST(0);
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0);
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    MF32((uint32_t)(ebp + 0xFFFFF4CCu)) = (float)ST(0); fpop(c);
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFF4ECu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF4ECu)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = cos(ST(0)); c->c2 = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ST(0) = sin(ST(0)); c->c2 = 0;
    c->xmm[0].u[0] = c->xmm[3].u[0];
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[3].u[0] = c->xmm[7].u[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    c->xmm[7].f[0] = (float)(int32_t)ecx;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFF4ECu)) = c->xmm[7].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF4ECu)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    { double v_ = ST(0); fpush(c, v_); }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    ST(0) = cos(ST(0)); c->c2 = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF410u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    ST(0) = sin(ST(0)); c->c2 = 0;
    c->xmm[4].u[0] = c->xmm[5].u[0];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    c->xmm[5] = c->xmm[4];
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x217F780u)));
    c->xmm[4].u[0] = c->xmm[7].u[0];
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF410u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x217F7D0u)));
    goto L_215F067;
L_215EF95:
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x290u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)(eax + 0x21962E0u));
    eax = (uint32_t)((uint32_t)(eax + 0x21A3F00u));
    TS32((uint32_t)(ebp + 0xFFFFF4ECu), (uint32_t)(eax));
    eax = (uint32_t)(edx);
    c->xmm[1] = c->xmm[7];
    c->xmm[2] = c->xmm[7];
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_215F007;
    goto L_215EFC2;
L_215EFC2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4ECu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF6F0u));
    edx = (uint32_t)(eax);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(edx));
L_215EFE0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ecx + eax));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx + edi)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFF4E8u)), &f)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    if (!f.zf) goto L_215EFE0;
    goto L_215F001;
L_215F001:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D8u)));
L_215F007:
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4C4u)));
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    edi = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2u, &f);
    if (!f.zf) goto L_215F029;
    goto L_215F021;
L_215F021:
    c->xmm[0] = c->xmm[1];
    c->xmm[4] = c->xmm[2];
    goto L_215F067;
L_215F029:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x13u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x13u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x21A0560u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x21AEA20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(add32(edx, edi, &f));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x21A0560u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x21AEA20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
L_215F067:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x21B1F60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x21B1F20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD10u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE20u), &c->xmm[0], 16);
L_215F083:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4ECu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4C4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x21B1F90u)));
    TS32((uint32_t)(ebp + 0xFFFFF4D8u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_215F0E4;
    goto L_215F0C0;
L_215F0C0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x21B1F90u), (uint32_t)(eax));
    memcpy(MEM + (uint32_t)(0x21B1F50u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(0x21B1F60u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(0x21B1F70u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(0x21B1F80u), &c->xmm[3], 16);
L_215F0E4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_215F10C;
    goto L_215F0E8;
L_215F0E8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    TS32((uint32_t)(0x21B1F90u), (uint32_t)(eax));
    memcpy(MEM + (uint32_t)(0x21B1F10u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(0x21B1F20u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(0x21B1F30u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(0x21B1F40u), &c->xmm[5], 16);
L_215F10C:
    (void)sub8(TL8((uint32_t)(0x218B34Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_215F117;
    goto L_215F115;
L_215F115:
    ecx = (uint32_t)(logic32(0, &f));
L_215F117:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4ECu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_215F1AA;
    goto L_215F125;
L_215F125:
    eax = (uint32_t)(((uint16_t)edi));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x290u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)(eax + 0x21A79D0u));
    ecx = (uint32_t)((uint32_t)(eax + 0x2192AA0u));
    eax = (uint32_t)(edx);
    c->xmm[0] = c->xmm[7];
    c->xmm[4] = c->xmm[7];
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFDA0u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEA0u), &c->xmm[4], 16);
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_215F6C3;
    goto L_215F15E;
L_215F15E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF8F0u));
    edx = (uint32_t)(eax);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(edx));
L_215F176:
    edx = (uint32_t)((uint32_t)(ecx + eax));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + edi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFDA0u), &c->xmm[0], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFF4E8u)), &f)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEA0u), &c->xmm[4], 16);
    if (!f.zf) goto L_215F176;
    goto L_215F1A5;
L_215F1A5:
    goto L_215F6C3;
L_215F1AA:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_215F5F1;
    goto L_215F1B3;
L_215F1B3:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2u, &f);
    if (f.zf) goto L_215F5F1;
    goto L_215F1BD;
L_215F1BD:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if (f.zf) goto L_215F6DF;
    goto L_215F1C6;
L_215F1C6:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF8F0u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF900u)));
    edi = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + edx + 0xFFFFF8E0u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x219FDE0u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ebp + edx + 0xFFFFF8A0u));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(edx));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF8F0u));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[4] = c->xmm[0];
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    edx = (uint32_t)(sub32(edx, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4DCu), (uint32_t)((uint32_t)0x5u));
L_215F221:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E8u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4DCu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFF4DCu)), &f)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(eax));
    if (!f.zf) goto L_215F221;
    goto L_215F24E;
L_215F24E:
    c->xmm[3] = c->xmm[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[2]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[2]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[5] = c->xmm[1];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[1]; c->xmm[5].u[0] = d_.u[2]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[1]; c->xmm[5].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[5] = c->xmm[1];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[1]; c->xmm[5].u[0] = d_.u[1]; c->xmm[5].u[1] = d_.u[2]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[3] = c->xmm[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF350u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFF354u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF350u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF358u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[5].u[0] = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[4];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[4]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[2]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[2]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[7] = c->xmm[2];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[2]; c->xmm[7].u[0] = d_.u[2]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[1]; c->xmm[7].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[7] = c->xmm[2];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[2]; c->xmm[7].u[0] = d_.u[1]; c->xmm[7].u[1] = d_.u[2]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    c->xmm[4] = c->xmm[3];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF2E0u), &c->xmm[4], 16);
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFF2E4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ebp + 0xFFFFF2E0u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ebp + 0xFFFFF2E8u));
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    c->xmm[7].u[0] = c->xmm[4].u[0];
    c->xmm[4] = c->xmm[7];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF330u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFF334u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF330u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF338u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[3] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF2C0u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFF2C4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF2C0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF2C8u));
    c->xmm[4].u[0] = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[4];
    c->xmm[4] = c->xmm[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF310u), &c->xmm[4], 16);
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFF314u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ebp + 0xFFFFF310u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ebp + 0xFFFFF318u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[5].u[0] = c->xmm[4].u[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    c->xmm[4] = c->xmm[5];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF2A0u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFF2A4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF2A0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF2A8u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[4];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    c->xmm[3] = c->xmm[2];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF280u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFF284u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF280u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF288u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[4];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] /= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217F760u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF410u), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] /= s_.f[k_]; }
    c->xmm[4] = c->xmm[2];
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[1]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[2]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[3] = c->xmm[1];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[2]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF270u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFF274u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF270u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF278u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF180u), &c->xmm[0], 16);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF180u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF2D0u), &c->xmm[4], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFF2D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF2D0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF2D8u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF1D0u), &c->xmm[0], 16);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF1D0u)));
    ST(0) = -ST(0);
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4C4u)));
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[4] = c->xmm[6];
    c->xmm[4].f[0] = c->xmm[4].f[0] / MF32((uint32_t)(edi*4 + 0x218B364u));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    ST(0) = ST(1) - ST(0);
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0);
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    MF32((uint32_t)(ebp + 0xFFFFF4D0u)) = (float)ST(0); fpop(c);
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFF4ECu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF4ECu)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = cos(ST(0)); c->c2 = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = sin(ST(0)); c->c2 = 0;
    c->xmm[3].u[0] = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].u[0] = c->xmm[7].u[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    c->xmm[7].f[0] = (float)(int32_t)ecx;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFF4ECu)) = c->xmm[7].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF4ECu)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    { double v_ = ST(0); fpush(c, v_); }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    ST(0) = cos(ST(0)); c->c2 = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF410u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    ST(0) = sin(ST(0)); c->c2 = 0;
    c->xmm[4].u[0] = c->xmm[5].u[0];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    c->xmm[5] = c->xmm[4];
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x217F780u)));
    c->xmm[4].u[0] = c->xmm[7].u[0];
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x217F770u)));
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFF410u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x217F7D0u)));
    goto L_215F6C3;
L_215F5F1:
    eax = (uint32_t)(((uint16_t)edi));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x290u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x21962E0u));
    TS32((uint32_t)(ebp + 0xFFFFF4ECu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0x21A3F00u));
    eax = (uint32_t)(edx);
    c->xmm[1] = c->xmm[7];
    c->xmm[2] = c->xmm[7];
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_215F663;
    goto L_215F61E;
L_215F61E:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4ECu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF8F0u));
    edx = (uint32_t)(eax);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(edx));
L_215F63C:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(eax + ecx));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx + edi)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFF4E8u)), &f)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    if (!f.zf) goto L_215F63C;
    goto L_215F65D;
L_215F65D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D8u)));
L_215F663:
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4C4u)));
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub16(((uint16_t)edi), (uint16_t)0x2u, &f);
    if (!f.zf) goto L_215F685;
    goto L_215F67D;
L_215F67D:
    c->xmm[0] = c->xmm[1];
    c->xmm[4] = c->xmm[2];
    goto L_215F6C3;
L_215F685:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x13u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x13u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x21A0560u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x21AEA20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x21A0560u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x21AEA20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
L_215F6C3:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x21B1F70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x21B1F30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFDA0u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEA0u), &c->xmm[4], 16);
L_215F6DF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x6u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    TS32((uint32_t)(ebp + 0xFFFFF4ECu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x6u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x6u)));
    TS32((uint32_t)(ebp + 0xFFFFF4DCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x21B1F90u)));
    TS32((uint32_t)(ebp + 0xFFFFF4D8u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_215F740;
    goto L_215F71C;
L_215F71C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x21B1F90u), (uint32_t)(eax));
    memcpy(MEM + (uint32_t)(0x21B1F50u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(0x21B1F60u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(0x21B1F70u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(0x21B1F80u), &c->xmm[3], 16);
L_215F740:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_215F768;
    goto L_215F744;
L_215F744:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    TS32((uint32_t)(0x21B1F90u), (uint32_t)(eax));
    memcpy(MEM + (uint32_t)(0x21B1F10u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(0x21B1F20u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(0x21B1F30u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(0x21B1F40u), &c->xmm[5], 16);
L_215F768:
    (void)sub8(TL8((uint32_t)(0x218B34Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_215F773;
    goto L_215F771;
L_215F771:
    ecx = (uint32_t)(logic32(0, &f));
L_215F773:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4ECu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_215F80A;
    goto L_215F781;
L_215F781:
    eax = (uint32_t)(((uint16_t)edi));
    ST(0) = ST(0); fpop(c);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x290u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x21A79D0u));
    edi = (uint32_t)((uint32_t)(eax + 0x2192AA0u));
    eax = (uint32_t)(edx);
    c->xmm[0] = c->xmm[7];
    c->xmm[4] = c->xmm[7];
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD80u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE70u), &c->xmm[4], 16);
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_215FD07;
    goto L_215F7BC;
L_215F7BC:
    edx = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFAF0u));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(ecx));
L_215F7D6:
    ecx = (uint32_t)((uint32_t)(edi + eax));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + edx)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD80u), &c->xmm[0], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFF4E8u)), &f)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE70u), &c->xmm[4], 16);
    if (!f.zf) goto L_215F7D6;
    goto L_215F805;
L_215F805:
    goto L_215FD07;
L_215F80A:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_215FC28;
    goto L_215F813;
L_215F813:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2u, &f);
    if (f.zf) goto L_215FC28;
    goto L_215F81D;
L_215F81D:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if (f.zf) goto L_215FD25;
    goto L_215F826;
L_215F826:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFAF0u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFB00u)));
    eax = (uint32_t)(((uint16_t)edi));
    TS32((uint32_t)(ebp + 0xFFFFF4ECu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x219FDE0u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + edx + 0xFFFFFAE0u)));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFAF0u));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    edi = (uint32_t)(sub32(edi, eax, &f));
    c->xmm[4] = c->xmm[0];
    edx = (uint32_t)((uint32_t)(ebp + edx + 0xFFFFFAA0u));
    eax = (uint32_t)((uint32_t)0x5u);
L_215F87C:
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    if (!f.zf) goto L_215F87C;
    goto L_215F898;
L_215F898:
    c->xmm[3] = c->xmm[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[2]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[2]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[5] = c->xmm[1];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[1]; c->xmm[5].u[0] = d_.u[2]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[1]; c->xmm[5].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[5] = c->xmm[1];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[1]; c->xmm[5].u[0] = d_.u[1]; c->xmm[5].u[1] = d_.u[2]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[3] = c->xmm[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF230u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFF234u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF230u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF238u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[5].u[0] = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[4];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[4]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[2]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[2]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[7] = c->xmm[2];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[2]; c->xmm[7].u[0] = d_.u[2]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[1]; c->xmm[7].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[7] = c->xmm[2];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[2]; c->xmm[7].u[0] = d_.u[1]; c->xmm[7].u[1] = d_.u[2]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    c->xmm[4] = c->xmm[3];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF2B0u), &c->xmm[4], 16);
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFF2B4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ebp + 0xFFFFF2B0u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ebp + 0xFFFFF2B8u));
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    c->xmm[7].u[0] = c->xmm[4].u[0];
    c->xmm[4] = c->xmm[7];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF3E0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFF3E4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF3E0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF3E8u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[3] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF3C0u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFF3C4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF3C0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF3C8u));
    c->xmm[4].u[0] = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[4];
    c->xmm[4] = c->xmm[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF3A0u), &c->xmm[4], 16);
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFF3A4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ebp + 0xFFFFF3A0u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ebp + 0xFFFFF3A8u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[5].u[0] = c->xmm[4].u[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    c->xmm[4] = c->xmm[5];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF400u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFF404u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF400u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF408u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[4];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    c->xmm[3] = c->xmm[2];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF420u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFF424u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF420u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFF428u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[4];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] /= s_.f[k_]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] /= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[2];
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[1]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[2]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[5] = c->xmm[1];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[1]; c->xmm[5].u[0] = d_.u[2]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[1]; c->xmm[5].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[5] = c->xmm[1];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[1]; c->xmm[5].u[0] = d_.u[1]; c->xmm[5].u[1] = d_.u[2]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF480u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFF484u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF480u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF488u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[5].u[0] = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF490u), &c->xmm[4], 16);
    c->xmm[0] = c->xmm[5];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF190u), &c->xmm[0], 16);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF190u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFF494u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF490u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFF498u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[4];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFF1B0u), &c->xmm[0], 16);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF1B0u)));
    ST(0) = -ST(0);
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4DCu)));
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4ECu)));
    c->xmm[6].f[0] = c->xmm[6].f[0] / MF32((uint32_t)(edx*4 + 0x218B364u));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217F760u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    ST(1) = ST(1) - ST(0); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFF4D8u)) = (float)ST(0);
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFF4D8u));
    MF32((uint32_t)(ebp + 0xFFFFF4D4u)) = (float)ST(0); fpop(c);
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFF4ECu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF4ECu)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = cos(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    ST(0) = sin(ST(0)); c->c2 = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].u[0] = c->xmm[5].u[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[7].u[0] = c->xmm[5].u[0];
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[5].f[0] = (float)(int32_t)ecx;
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFF4D8u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFF4ECu)) = c->xmm[5].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF4ECu)));
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    { double v_ = ST(0); fpush(c, v_); }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    ST(0) = cos(ST(0)); c->c2 = 0;
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    ST(0) = sin(ST(0)); c->c2 = 0;
    c->xmm[4].u[0] = c->xmm[5].u[0];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    c->xmm[5] = c->xmm[4];
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[4].u[0] = c->xmm[6].u[0];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x217F7D0u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x217F780u)));
    goto L_215FD07;
L_215FC28:
    eax = (uint32_t)(((uint16_t)edi));
    ST(0) = ST(0); fpop(c);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x290u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x21962E0u));
    TS32((uint32_t)(ebp + 0xFFFFF4ECu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0x21A3F00u));
    eax = (uint32_t)(edx);
    c->xmm[1] = c->xmm[7];
    c->xmm[2] = c->xmm[7];
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_215FCA7;
    goto L_215FC57;
L_215FC57:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4ECu)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFAF0u));
    ecx = (uint32_t)(eax);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4E4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(ecx));
    goto L_215FC80;
L_215FC80:
    ecx = (uint32_t)((uint32_t)(edi + eax));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx + edx)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFF4E8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFF4E8u)), &f)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    if (!f.zf) goto L_215FC80;
    goto L_215FCA1;
L_215FCA1:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF4D8u)));
L_215FCA7:
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFF4DCu)));
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub16(((uint16_t)edi), (uint16_t)0x2u, &f);
    if (!f.zf) goto L_215FCC9;
    goto L_215FCC1;
L_215FCC1:
    c->xmm[0] = c->xmm[1];
    c->xmm[4] = c->xmm[2];
    goto L_215FD07;
L_215FCC9:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x13u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x13u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x21A0560u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x21AEA20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x21A0560u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x21AEA20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
L_215FD07:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x21B1F80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x21B1F40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD80u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE70u), &c->xmm[0], 16);
    goto L_215FD27;
L_215FD25:
    ST(0) = ST(0); fpop(c);
L_215FD27:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x21B1FE0u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_215FD53;
    goto L_215FD30;
L_215FD30:
    TS32((uint32_t)(0x21B1FE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x21B1FE0u)) | (uint32_t)0x1u), &f)));
    memcpy(MEM + (uint32_t)(0x21B1FA0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(0x21B1FB0u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(0x21B1FC0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(0x21B1FD0u), &c->xmm[5], 16);
L_215FD53:
    eax = (uint32_t)(TL32((uint32_t)(0x218B3D8u)));
    edx = (uint32_t)(TL32((uint32_t)(0x218B3D4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFFCF0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217F790u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFCF0u));
    eax = (uint32_t)(TL32((uint32_t)(0x218B3DCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFFCF0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(add32(edx, edx, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ebp + edx*8 + 0xFFFFFCF0u)));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    TS32((uint32_t)(ebp + 0xFFFFF4E0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF4D8u), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_215FDBC;
    goto L_215FDB6;
L_215FDB6:
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFF4E4u)), &f)));
L_215FDBC:
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_215FDCB;
    goto L_215FDC5;
L_215FDC5:
    TS32((uint32_t)(ebp + 0xFFFFF4E0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFF4E0u)), &f)));
L_215FDCB:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFF4E4u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF4C8u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = cos(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFF4E0u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF4CCu)));
    { double v_ = ST(0); fpush(c, v_); }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ST(2) = ST(0) / ST(2); fpop(c);
    c->xmm[0].u[0] = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = cos(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(0x218B3B4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[1].u[0] = c->xmm[2].u[0];
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFDF0u));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    c->xmm[2] = c->xmm[1];
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[6] = c->xmm[2];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x217F7A0u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] /= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    eax = (uint32_t)(TL32((uint32_t)(0x218B3B8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFFDF0u)));
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFDF0u));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] /= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    eax = (uint32_t)(TL32((uint32_t)(0x218B3E0u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFFDF0u)));
    eax = (uint32_t)(TL32((uint32_t)(0x218B3E4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFFDF0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217F790u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFDF0u));
    eax = (uint32_t)(TL32((uint32_t)(0x218B3E8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFFDF0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFF4E0u), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_215FEDD;
    goto L_215FED7;
L_215FED7:
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFF4E4u)), &f)));
L_215FEDD:
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_215FEEC;
    goto L_215FEE6;
L_215FEE6:
    TS32((uint32_t)(ebp + 0xFFFFF4E0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFF4E0u)), &f)));
L_215FEEC:
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFF4E4u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ST(0) = cos(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFF4E0u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF4D0u)));
    { double v_ = ST(0); fpush(c, v_); }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ST(2) = ST(0) / ST(2); fpop(c);
    c->xmm[0].u[0] = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = cos(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(0x218B3BCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[1].u[0] = c->xmm[2].u[0];
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFCF0u));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    c->xmm[2] = c->xmm[1];
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[6] = c->xmm[2];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x217F7A0u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] /= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    eax = (uint32_t)(TL32((uint32_t)(0x218B3C0u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFFCF0u)));
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFCF0u));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] /= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    eax = (uint32_t)(TL32((uint32_t)(0x218B3ECu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFFCF0u)));
    eax = (uint32_t)(TL32((uint32_t)(0x218B3F0u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFFCF0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217F790u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFCF0u));
    eax = (uint32_t)(TL32((uint32_t)(0x218B3F4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFFCF0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFF4E0u), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_215FFF2;
    goto L_215FFEC;
L_215FFEC:
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFF4E4u)), &f)));
L_215FFF2:
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x6u)));
    edx = (uint32_t)((uint32_t)0x1u);
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_2160006;
    goto L_2160000;
L_2160000:
    TS32((uint32_t)(ebp + 0xFFFFF4E0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFF4E0u)), edx, &f)));
L_2160006:
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFF4E4u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    ST(0) = cos(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFF4E0u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFF4D4u)));
    { double v_ = ST(0); fpush(c, v_); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(2) = ST(0) / ST(2); fpop(c);
    c->xmm[1].u[0] = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = cos(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(0x218B3C4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[0].u[0] = c->xmm[2].u[0];
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFDF0u));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[2] = c->xmm[0];
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    c->xmm[6] = c->xmm[2];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x217F7A0u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] /= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(0x218B3C8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFFDF0u)));
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFDF0u));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] /= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(0x218B3F8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFFDF0u)));
    eax = (uint32_t)(TL32((uint32_t)(0x218B3FCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFFDF0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217F790u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFDF0u));
    eax = (uint32_t)(TL32((uint32_t)(0x218B400u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFFDF0u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFF4E0u), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_2160108;
    goto L_2160102;
L_2160102:
    TS32((uint32_t)(ebp + 0xFFFFF4E4u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFF4E4u)), edx, &f)));
L_2160108:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFF4D8u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2160118;
    goto L_2160112;
L_2160112:
    TS32((uint32_t)(ebp + 0xFFFFF4E0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFF4E0u)), edx, &f)));
L_2160118:
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFF4E4u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ST(0) = cos(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFF4E0u));
    c->xmm[0].u[0] = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    ST(0) = cos(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0xFFFFF4ECu)) = (float)ST(0); fpop(c);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFF4ECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(0x218B3CCu)));
    c->xmm[1].u[0] = c->xmm[2].u[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    c->xmm[2] = c->xmm[1];
    c->xmm[6] = c->xmm[2];
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF50u)));
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFCF0u));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x217F7A0u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFE90u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] /= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFEA0u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    eax = (uint32_t)(TL32((uint32_t)(0x218B3D0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF80u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + eax*8 + 0xFFFFFCF0u)));
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFCF0u));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] /= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF90u)));
L_21601D9:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF434u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFEF0u)));
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF00u)));
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF10u)));
    memcpy(MEM + (uint32_t)(eax + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF20u)));
    memcpy(MEM + (uint32_t)(eax + 0x30u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF30u)));
    memcpy(MEM + (uint32_t)(eax + 0x40u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax + 0x50u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(eax + 0x60u), &c->xmm[3], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF60u)));
    memcpy(MEM + (uint32_t)(eax + 0x70u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF70u)));
    memcpy(MEM + (uint32_t)(eax + 0x80u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFA0u)));
    memcpy(MEM + (uint32_t)(eax + 0x90u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0xA0u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(eax + 0xB0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFB0u)));
    memcpy(MEM + (uint32_t)(eax + 0xC0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFC0u)));
    memcpy(MEM + (uint32_t)(eax + 0xD0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFD0u)));
    memcpy(MEM + (uint32_t)(eax + 0xE0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFE0u)));
    memcpy(MEM + (uint32_t)(eax + 0xF0u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF438u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFCF0u)));
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFD00u)));
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFD10u)));
    memcpy(MEM + (uint32_t)(eax + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFD20u)));
    memcpy(MEM + (uint32_t)(eax + 0x30u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFD30u)));
    memcpy(MEM + (uint32_t)(eax + 0x40u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFD40u)));
    memcpy(MEM + (uint32_t)(eax + 0x50u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFD50u)));
    memcpy(MEM + (uint32_t)(eax + 0x60u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFD60u)));
    memcpy(MEM + (uint32_t)(eax + 0x70u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFD70u)));
    memcpy(MEM + (uint32_t)(eax + 0x80u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFD80u)));
    memcpy(MEM + (uint32_t)(eax + 0x90u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFD90u)));
    memcpy(MEM + (uint32_t)(eax + 0xA0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFDA0u)));
    memcpy(MEM + (uint32_t)(eax + 0xB0u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF43Cu)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFDF0u)));
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFE00u)));
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFE10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    memcpy(MEM + (uint32_t)(eax + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFE20u)));
    memcpy(MEM + (uint32_t)(eax + 0x30u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFE30u)));
    memcpy(MEM + (uint32_t)(eax + 0x40u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFE40u)));
    memcpy(MEM + (uint32_t)(eax + 0x50u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFE50u)));
    memcpy(MEM + (uint32_t)(eax + 0x60u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFE60u)));
    memcpy(MEM + (uint32_t)(eax + 0x70u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFE70u)));
    memcpy(MEM + (uint32_t)(eax + 0x80u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFE80u)));
    memcpy(MEM + (uint32_t)(eax + 0x90u), &c->xmm[0], 16);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    memcpy(MEM + (uint32_t)(eax + 0xA0u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(eax + 0xB0u), &c->xmm[5], 16);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x21603A3u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


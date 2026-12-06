#include "funcs_vguimatsurface.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2901000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2901000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(0x2A26D11u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2901010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2901010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(0x2A26D00u)), eax, &f);
    if (!f.zf) goto L_2901040;
    goto L_2901028;
L_2901028:
    (void)sub32(TL32((uint32_t)(0x2A26D08u)), edx, &f);
    if (!f.zf) goto L_2901040;
    goto L_2901030;
L_2901030:
    (void)sub32(TL32((uint32_t)(0x2A26D04u)), esi, &f);
    if (!f.zf) goto L_2901040;
    goto L_2901038;
L_2901038:
    (void)sub32(TL32((uint32_t)(0x2A26D0Cu)), ecx, &f);
    if (f.zf) goto L_2901057;
    goto L_2901040;
L_2901040:
    TS32((uint32_t)(0x2A26D00u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26D04u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26D08u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26D0Cu), (uint32_t)(ecx));
L_2901057:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2901060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2901060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_290109D;
    goto L_2901076;
L_2901076:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x18u)));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    ST(1) = ST(1) - ST(0);
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[2].u[0];
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xCu));
    ST(1) = ST(1) + ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_290109D:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x18u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE41Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[0].u[0];
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xCu));
    ST(1) = ST(1) + ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29010C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29010C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(0x2A26D11u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2901271;
    goto L_29010D4;
L_29010D4:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].u[0] = M32((uint32_t)(edi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(0x2A26D00u));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_29010F4;
    goto L_29010EE;
L_29010EE:
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    goto L_29010F8;
L_29010F4:
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
L_29010F8:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].u[0] = M32((uint32_t)(esi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(0x2A26D08u));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_2901118;
    goto L_2901112;
L_2901112:
    M32((uint32_t)(ebx)) = c->xmm[0].u[0];
    goto L_290111C;
L_2901118:
    M32((uint32_t)(ebx)) = c->xmm[1].u[0];
L_290111C:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(0x2A26D04u));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2901138;
    goto L_2901131;
L_2901131:
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    goto L_290113D;
L_2901138:
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
L_290113D:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(0x2A26D0Cu));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_2901159;
    goto L_2901152;
L_2901152:
    M32((uint32_t)(ebx + 0x4u)) = c->xmm[0].u[0];
    goto L_290115E;
L_2901159:
    M32((uint32_t)(ebx + 0x4u)) = c->xmm[1].u[0];
L_290115E:
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebx)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    if ((!f.cf && !f.zf)) goto L_2901268;
    goto L_2901170;
L_2901170:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebx + 0x4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_2901268;
    goto L_290117F;
L_290117F:
    (void)sub8(TL8((uint32_t)(0x2A26D10u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2901247;
    goto L_290118C;
L_290118C:
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x8u)));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x29011B4u; SPILL(); f_2901060(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x8u)));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x29011DEu; SPILL(); f_2901060(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF32((uint32_t)(ebx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xCu)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0xCu)));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x4u)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x290120Bu; SPILL(); f_2901060(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF32((uint32_t)(eax + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xCu)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0xCu)));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x4u)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x4u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2901238u; SPILL(); f_2901060(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    MF32((uint32_t)(ebx + 0xCu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2901247:
    fpush(c, (double)MF32((uint32_t)(edi + 0x8u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(eax + 0xCu)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    MF32((uint32_t)(ebx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(ebx + 0xCu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2901268:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2901271:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29012C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29012C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2901349;
    goto L_29012CE;
L_29012CE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_29012E6;
    goto L_29012DA;
L_29012DA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_29012F9;
L_29012E6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29012EF;
    goto L_29012EA;
L_29012EA:
    eax = (uint32_t)((uint32_t)0x2u);
L_29012EF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_290131B;
    goto L_29012F3;
L_29012F3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_29012F3;
    goto L_29012F9;
L_29012F9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_290131B;
    goto L_29012FD;
L_29012FD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2901310;
    goto L_2901301;
L_2901301:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2901310;
    goto L_2901306;
L_2901306:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_290131B;
L_2901310:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2901310;
    goto L_290131B;
L_290131B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2901340;
    goto L_2901330;
L_2901330:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2901338u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2901340:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2901347u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2901349:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2901350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2901350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_29013DA;
    goto L_290135E;
L_290135E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2901376;
    goto L_290136A;
L_290136A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2901389;
L_2901376:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290137F;
    goto L_290137A;
L_290137A:
    eax = (uint32_t)((uint32_t)0x8u);
L_290137F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_29013AB;
    goto L_2901383;
L_2901383:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2901383;
    goto L_2901389;
L_2901389:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_29013AB;
    goto L_290138D;
L_290138D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29013A0;
    goto L_2901391;
L_2901391:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29013A0;
    goto L_2901396;
L_2901396:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_29013AB;
L_29013A0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_29013A0;
    goto L_29013AB;
L_29013AB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_29013D1;
    goto L_29013C1;
L_29013C1:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29013C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_29013D1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29013D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_29013DA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29013E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29013E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(0x2A26D04u));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_29013FF;
    goto L_29013FB;
L_29013FB:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2901401;
L_29013FF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2901401:
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_290140F;
    goto L_290140B;
L_290140B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2901411;
L_290140F:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2901411:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_290141D;
    goto L_2901415;
L_2901415:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2901456;
    goto L_2901419;
L_2901419:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_290141D:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2901456;
    goto L_2901421;
L_2901421:
    fpush(c, (double)MF32((uint32_t)(eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    MF32((uint32_t)(ecx + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x14u)));
    MF32((uint32_t)(ecx + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x18u)));
    MF32((uint32_t)(ecx + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2901456:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + eax)));
    MF32((uint32_t)(ecx + edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + eax + 0x4u)));
    MF32((uint32_t)(ecx + edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + eax + 0x8u)));
    MF32((uint32_t)(ecx + edx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + eax + 0xCu)));
    MF32((uint32_t)(ecx + edx + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(edx + 0x10u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(edx + 0x14u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(edx + 0x18u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0xCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(edx + 0x1Cu)) = c->xmm[2].u[0];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2901500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2901500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)TL32((uint32_t)(0x2A26D0Cu));
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(eax + 0x4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_290151B;
    goto L_2901517;
L_2901517:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_290151D;
L_290151B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_290151D:
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(eax + 0x14u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2901527;
    goto L_2901523;
L_2901523:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2901529;
L_2901527:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2901529:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2901535;
    goto L_290152D;
L_290152D:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_290156E;
    goto L_2901531;
L_2901531:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2901535:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_290156E;
    goto L_2901539;
L_2901539:
    fpush(c, (double)MF32((uint32_t)(eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    MF32((uint32_t)(ecx + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x14u)));
    MF32((uint32_t)(ecx + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x18u)));
    MF32((uint32_t)(ecx + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_290156E:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + eax)));
    MF32((uint32_t)(ecx + edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + eax + 0x4u)));
    MF32((uint32_t)(ecx + edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + eax + 0x8u)));
    MF32((uint32_t)(ecx + edx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + eax + 0xCu)));
    MF32((uint32_t)(ecx + edx + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(edx + 0x10u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(edx + 0x14u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(edx + 0x18u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0xCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(edx + 0x1Cu)) = c->xmm[2].u[0];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2901620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2901620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)TL32((uint32_t)(0x2A26D00u));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_290163E;
    goto L_290163A;
L_290163A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2901640;
L_290163E:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2901640:
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_290164E;
    goto L_290164A;
L_290164A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2901650;
L_290164E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2901650:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_290165C;
    goto L_2901654;
L_2901654:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2901695;
    goto L_2901658;
L_2901658:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_290165C:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2901695;
    goto L_2901660;
L_2901660:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    MF32((uint32_t)(ecx + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x14u)));
    MF32((uint32_t)(ecx + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x18u)));
    MF32((uint32_t)(ecx + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2901695:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + eax)));
    MF32((uint32_t)(ecx + edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + eax + 0x4u)));
    MF32((uint32_t)(ecx + edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + eax + 0x8u)));
    MF32((uint32_t)(ecx + edx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + eax + 0xCu)));
    MF32((uint32_t)(ecx + edx + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(edx + 0x10u)) = c->xmm[1].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(edx + 0x14u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(edx + 0x18u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0xCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(edx + 0x1Cu)) = c->xmm[2].u[0];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2901740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2901740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(0x2A26D08u));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_290175E;
    goto L_290175A;
L_290175A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2901760;
L_290175E:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2901760:
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(eax + 0x10u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_290176A;
    goto L_2901766;
L_2901766:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_290176C;
L_290176A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_290176C:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2901778;
    goto L_2901770;
L_2901770:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_29017B1;
    goto L_2901774;
L_2901774:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2901778:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_29017B1;
    goto L_290177C;
L_290177C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    MF32((uint32_t)(ecx + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x14u)));
    MF32((uint32_t)(ecx + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x18u)));
    MF32((uint32_t)(ecx + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29017B1:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + eax)));
    MF32((uint32_t)(ecx + edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + eax + 0x4u)));
    MF32((uint32_t)(ecx + edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + eax + 0x8u)));
    MF32((uint32_t)(ecx + edx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + eax + 0xCu)));
    MF32((uint32_t)(ecx + edx + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[3].f[0];
    edx = (uint32_t)(sub32(edx, ecx, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(edx + 0x10u)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(edx + 0x14u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(edx + 0x18u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0xCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(edx + 0x1Cu)) = c->xmm[2].u[0];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2901860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2901860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2901A38;
    goto L_2901875;
L_2901875:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    edx = (uint32_t)(TL32((uint32_t)(esi + edx*4 + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)TL32((uint32_t)(0x2A26D04u));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    if (!f.cf) goto L_29018B9;
    goto L_29018B5;
L_29018B5:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
L_29018B9:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2901A2A;
    goto L_29018C5;
L_29018C5:
    goto L_29018CA;
L_29018C7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_29018CA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_290197D;
    goto L_29018DE;
L_29018DE:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x1u);
    if (!f.zf) goto L_2901975;
    goto L_29018EC;
L_29018EC:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx + 0x4u));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xCu)), &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(edx)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx + 0x4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx + 0x4u));
    M32((uint32_t)(edx + 0x4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx + 0x8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx + 0x8u));
    M32((uint32_t)(edx + 0x8u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx + 0xCu));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx + 0xCu));
    TS32((uint32_t)(ebx + edi*4 + 0xFFFFFFFCu), (uint32_t)(edx));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[3].u[0];
L_2901975:
    TS32((uint32_t)(ebx + edi*4), (uint32_t)(eax));
    goto L_2901A12;
L_290197D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x0u);
    if (f.zf) goto L_2901A13;
    goto L_290198B;
L_290198B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx + 0x4u));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xCu)), &f));
    M32((uint32_t)(edx)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx + 0x4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx + 0x4u));
    M32((uint32_t)(edx + 0x4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx + 0x8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx + 0x8u));
    M32((uint32_t)(edx + 0x8u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx + 0xCu));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx + 0xCu));
    TS32((uint32_t)(ebx + edi*4), (uint32_t)(edx));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[3].u[0];
L_2901A12:
    edi = (uint32_t)(inc32(edi, &f));
L_2901A13:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.sf != f.of)) goto L_29018C7;
    goto L_2901A2A;
L_2901A2A:
    ecx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi)), &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2901A38:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2901A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2901A40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2901C0D;
    goto L_2901A55;
L_2901A55:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    edx = (uint32_t)(TL32((uint32_t)(esi + edx*4 + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)TL32((uint32_t)(0x2A26D0Cu));
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(ecx + 0x4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    if ((!f.cf && !f.zf)) goto L_2901A95;
    goto L_2901A91;
L_2901A91:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
L_2901A95:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2901BFF;
    goto L_2901AA1;
L_2901AA1:
    goto L_2901AA6;
L_2901AA3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_2901AA6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(eax + 0x4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2901B53;
    goto L_2901AB6;
L_2901AB6:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x1u);
    if (!f.zf) goto L_2901B4B;
    goto L_2901AC4;
L_2901AC4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xCu)), &f));
    c->xmm[0] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx));
    M32((uint32_t)(edx)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx + 0x4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx + 0x4u));
    M32((uint32_t)(edx + 0x4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx + 0x8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx + 0x8u));
    M32((uint32_t)(edx + 0x8u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx + 0xCu));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx + 0xCu));
    TS32((uint32_t)(ebx + edi*4), (uint32_t)(edx));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[3].u[0];
    edi = (uint32_t)(inc32(edi, &f));
L_2901B4B:
    TS32((uint32_t)(ebx + edi*4), (uint32_t)(eax));
    goto L_2901BE7;
L_2901B53:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x0u);
    if (f.zf) goto L_2901BE8;
    goto L_2901B61;
L_2901B61:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[0] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x4u));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xCu)), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx));
    M32((uint32_t)(edx)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx + 0x4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx + 0x4u));
    M32((uint32_t)(edx + 0x4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx + 0x8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx + 0x8u));
    M32((uint32_t)(edx + 0x8u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx + 0xCu));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx + 0xCu));
    TS32((uint32_t)(ebx + edi*4), (uint32_t)(edx));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[3].u[0];
L_2901BE7:
    edi = (uint32_t)(inc32(edi, &f));
L_2901BE8:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.sf != f.of)) goto L_2901AA3;
    goto L_2901BFF;
L_2901BFF:
    ecx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi)), &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2901C0D:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2901C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2901C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2901DEE;
    goto L_2901C35;
L_2901C35:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x20u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)TL32((uint32_t)(0x2A26D00u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx*4 + 0xFFFFFFFCu)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    if (!f.cf) goto L_2901C78;
    goto L_2901C74;
L_2901C74:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
L_2901C78:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2901DE0;
    goto L_2901C83;
L_2901C83:
    goto L_2901C88;
L_2901C85:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_2901C88:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx*4)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_2901D36;
    goto L_2901C9B;
L_2901C9B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x1u);
    if (!f.zf) goto L_2901D2E;
    goto L_2901CA9;
L_2901CA9:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[0] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xCu)), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(edx)) = c->xmm[1].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(edx + 0x4u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(edx + 0x8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0xCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0xCu));
    TS32((uint32_t)(ebx + edi*4), (uint32_t)(edx));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[2].u[0];
    edi = (uint32_t)(inc32(edi, &f));
L_2901D2E:
    TS32((uint32_t)(ebx + edi*4), (uint32_t)(ecx));
    goto L_2901DC8;
L_2901D36:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x0u);
    if (f.zf) goto L_2901DC9;
    goto L_2901D44;
L_2901D44:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[0] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xCu)), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(edx)) = c->xmm[1].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(edx + 0x4u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(edx + 0x8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0xCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0xCu));
    TS32((uint32_t)(ebx + edi*4), (uint32_t)(edx));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[2].u[0];
L_2901DC8:
    edi = (uint32_t)(inc32(edi, &f));
L_2901DC9:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.sf != f.of)) goto L_2901C85;
    goto L_2901DE0;
L_2901DE0:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi)), &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2901DEE:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2901E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2901E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2901FCC;
    goto L_2901E15;
L_2901E15:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x20u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)TL32((uint32_t)(0x2A26D08u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx*4 + 0xFFFFFFFCu)));
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(eax)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    if ((!f.cf && !f.zf)) goto L_2901E54;
    goto L_2901E50;
L_2901E50:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
L_2901E54:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2901FBE;
    goto L_2901E5F;
L_2901E5F:
    goto L_2901E64;
L_2901E61:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_2901E64:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx*4)));
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(ecx)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2901F11;
    goto L_2901E73;
L_2901E73:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x1u);
    if (!f.zf) goto L_2901F09;
    goto L_2901E81;
L_2901E81:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[4] = c->xmm[1];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xCu)), &f));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(edx)) = c->xmm[1].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(edx + 0x4u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(edx + 0x8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0xCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0xCu));
    TS32((uint32_t)(ebx + edi*4), (uint32_t)(edx));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[2].u[0];
    edi = (uint32_t)(inc32(edi, &f));
L_2901F09:
    TS32((uint32_t)(ebx + edi*4), (uint32_t)(ecx));
    goto L_2901FA6;
L_2901F11:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x0u);
    if (f.zf) goto L_2901FA7;
    goto L_2901F1F;
L_2901F1F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[4] = c->xmm[1];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xCu)), &f));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(edx)) = c->xmm[1].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(edx + 0x4u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(edx + 0x8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0xCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0xCu));
    TS32((uint32_t)(ebx + edi*4), (uint32_t)(edx));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[2].u[0];
L_2901FA6:
    edi = (uint32_t)(inc32(edi, &f));
L_2901FA7:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.sf != f.of)) goto L_2901E61;
    goto L_2901FBE;
L_2901FBE:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi)), &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2901FCC:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2901FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2901FD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    (void)sub8(TL8((uint32_t)(0x2A26D11u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2902054;
    goto L_2901FDF;
L_2901FDF:
    (void)sub8(TL8((uint32_t)(0x2A26D12u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2902054;
    goto L_2901FE8;
L_2901FE8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2901FF9u; SPILL(); f_29013E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2902004;
    goto L_2902000;
L_2902000:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2902004:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2902016u; SPILL(); f_2901500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2902032;
    goto L_290201D;
L_290201D:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290202Bu; SPILL(); f_2901620(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2902039;
    goto L_2902032;
L_2902032:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2902039:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2902047u; SPILL(); f_2901740(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2902054:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    MF32((uint32_t)(ecx + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x14u)));
    MF32((uint32_t)(ecx + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x18u)));
    MF32((uint32_t)(ecx + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2902180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2902180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BBE78u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_29021D2;
    goto L_29021B7;
L_29021B7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_29021CF;
    goto L_29021BD;
L_29021BD:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29021CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_29021CF:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_29021D2:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_29021FC;
    goto L_29021E3;
L_29021E3:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_29021F9;
    goto L_29021E7;
L_29021E7:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29021F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_29021F9:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_29021FC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2902210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2902210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2902227;
    goto L_290221E;
L_290221E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2902227:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + ebx));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2902240;
    goto L_2902234;
L_2902234:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2902240u; SPILL(); f_29012C0(c); RELOAD();
L_2902240:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2902278;
    goto L_2902257;
L_2902257:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2902278;
    goto L_290225B;
L_290225B:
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
    esp -= 4; M32(esp) = 0x2902275u; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2902278:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2902369;
    goto L_2902283;
L_2902283:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_290232C;
    goto L_290228E;
L_290228E:
    edx = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x2Cu));
    ecx = (uint32_t)((uint32_t)(edi*4));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
L_29022A7:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD4u)));
    MF32((uint32_t)(ecx + edx)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, edx, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFF9Cu)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFA0u)));
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFA4u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx + 0x10u));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFA8u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFACu)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFB0u)));
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFB4u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx + 0x20u));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFB8u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFBCu)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC0u)));
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC4u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx + 0x30u));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC8u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFCCu)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD0u)));
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_29022A7;
    goto L_2902323;
L_2902323:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_290232C:
    (void)sub32(eax, ebx, &f);
    if ((f.sf == f.of)) goto L_2902369;
    goto L_2902330;
L_2902330:
    edx = (uint32_t)((uint32_t)(eax + edi));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
L_2902342:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, edx, &f));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF4u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF8u)));
    MF32((uint32_t)(eax + 0xCu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_2902342;
    goto L_2902366;
L_2902366:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2902369:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2902430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2902430:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2902450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2902450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_29024B6;
    goto L_2902461;
L_2902461:
    edi = (uint32_t)(sub32(edi, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    if (f.zf) goto L_29024B5;
    goto L_2902468;
L_2902468:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebx + edi));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2902483;
    goto L_2902475;
L_2902475:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2902483u; SPILL(); f_2901350(c); RELOAD();
L_2902483:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_29024B5;
    goto L_2902496;
L_2902496:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_29024B5;
    goto L_290249A;
L_290249A:
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + ebx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + edx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29024B2u; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_29024B5:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29024B6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29024C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29024C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BBEE8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A26D68u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_290254D;
    goto L_29024F7;
L_29024F7:
    TS32((uint32_t)(0x2A26D68u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A26D68u)) | eax), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    TS32((uint32_t)(0x2A26D2Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2A26D30u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2A26D34u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2A26D38u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2A26D3Cu), (uint32_t)(ebx));
    { uint32_t v_ = 0x2902180u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2902430u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A26D40u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x2902539u; SPILL(); f_29A18A7(c); RELOAD();
    { uint32_t v_ = 0x29BD780u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2902543u; SPILL(); f_29A1A2F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_290254D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x2A26D38u)));
    esi = (uint32_t)((uint32_t)(edi*4));
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_2902571;
    goto L_2902560;
L_2902560:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A26D2Cu);
    esp -= 4; M32(esp) = 0x2902571u; SPILL(); f_2902210(c); RELOAD();
L_2902571:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A26D40u);
    esp -= 4; M32(esp) = 0x290257Cu; SPILL(); f_2902450(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A26D54u);
    esp -= 4; M32(esp) = 0x2902587u; SPILL(); f_2902450(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2902768;
    goto L_2902595;
L_2902595:
    ecx = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)0xFFFFFFF4u);
    edi = (uint32_t)(sub32(edi, esi, &f));
    ecx = (uint32_t)((uint32_t)0xFFFFFFD4u);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0x10u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0x14u));
    eax = (uint32_t)((uint32_t)(esi + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    goto L_29025D6;
L_29025D0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_29025D6:
    esi = (uint32_t)(TL32((uint32_t)(0x2A26D2Cu)));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    MF32((uint32_t)(esi + ecx)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(add32(esi, ecx, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD8u)));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFDCu)));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE0u)));
    MF32((uint32_t)(esi + 0xCu)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(TL32((uint32_t)(0x2A26D2Cu)));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + esi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx + esi)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(0x2A26D2Cu)));
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + esi + 0x4u));
    M32((uint32_t)(ecx + esi + 0x4u)) = c->xmm[2].u[0];
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE4u)));
    esi = (uint32_t)(TL32((uint32_t)(0x2A26D2Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(0x2A26D40u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    TS32((uint32_t)(ebx + edx*4), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0x2A26D2Cu)));
    MF32((uint32_t)(ecx + esi + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE8u)));
    esi = (uint32_t)((uint32_t)(ecx + esi + 0x10u));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    c->xmm[2] = c->xmm[0];
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(esi + 0xCu)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(TL32((uint32_t)(0x2A26D2Cu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + esi + 0x10u));
    M32((uint32_t)(ecx + esi + 0x10u)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(0x2A26D2Cu)));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + esi + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ecx + esi + 0x14u)) = c->xmm[2].u[0];
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF4u)));
    esi = (uint32_t)(TL32((uint32_t)(0x2A26D2Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(0x2A26D40u)));
    esi = (uint32_t)((uint32_t)(ecx + esi + 0x10u));
    TS32((uint32_t)(ebx + edx*4 + 0x4u), (uint32_t)(esi));
    esi = (uint32_t)((uint32_t)(edi + eax));
    edi = (uint32_t)(TL32((uint32_t)(0x2A26D2Cu)));
    MF32((uint32_t)(edi + esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    edi = (uint32_t)(add32(edi, esi, &f));
    MF32((uint32_t)(edi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFFCu)));
    MF32((uint32_t)(edi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(edi + 0xCu)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(TL32((uint32_t)(0x2A26D2Cu)));
    c->xmm[2].u[0] = M32((uint32_t)(esi + edi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(esi + edi)) = c->xmm[2].u[0];
    edi = (uint32_t)(TL32((uint32_t)(0x2A26D2Cu)));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + edi + 0x24u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ecx + edi + 0x24u)) = c->xmm[2].u[0];
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(0x2A26D2Cu)), &f));
    edi = (uint32_t)(TL32((uint32_t)(0x2A26D40u)));
    TS32((uint32_t)(edi + edx*4 + 0x8u), (uint32_t)(esi));
    edi = (uint32_t)(TL32((uint32_t)(0x2A26D2Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    MF32((uint32_t)(edi + esi)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, esi, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(edi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    MF32((uint32_t)(edi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    MF32((uint32_t)(edi + 0xCu)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(TL32((uint32_t)(0x2A26D2Cu)));
    c->xmm[2].u[0] = M32((uint32_t)(esi + edi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(esi + edi)) = c->xmm[2].u[0];
    edi = (uint32_t)(TL32((uint32_t)(0x2A26D2Cu)));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + edi + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ecx + edi + 0x34u)) = c->xmm[2].u[0];
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(0x2A26D2Cu)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A26D40u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + edx*4 + 0xCu), (uint32_t)(esi));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_29025D0;
    goto L_2902763;
L_2902763:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
L_2902768:
    (void)sub32(edx, edi, &f);
    if ((f.sf == f.of)) goto L_29027E9;
    goto L_290276C;
L_290276C:
    eax = (uint32_t)(edx);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0x10u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0x14u));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
L_2902781:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A26D2Cu)));
    fpush(c, (double)MF32((uint32_t)(esi + eax)));
    MF32((uint32_t)(ecx + eax)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    fpush(c, (double)MF32((uint32_t)(esi + eax + 0x4u)));
    edx = (uint32_t)(inc32(edx, &f));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax + 0x8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax + 0xCu)));
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A26D2Cu)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + ecx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(eax + ecx)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(0x2A26D2Cu)));
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + ecx + 0x4u));
    M32((uint32_t)(eax + ecx + 0x4u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(0x2A26D2Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(0x2A26D40u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(ebx + edx*4 + 0xFFFFFFFCu), (uint32_t)(ecx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(edx, edi, &f);
    if ((f.sf != f.of)) goto L_2902781;
    goto L_29027E7;
L_29027E7:
    ebx = (uint32_t)(logic32(0, &f));
L_29027E9:
    (void)sub8(TL8((uint32_t)(0x2A26D11u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_290286C;
    goto L_29027F1;
L_29027F1:
    (void)sub8(TL8((uint32_t)(0x2A26D12u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_290286C;
    goto L_29027F9;
L_29027F9:
    esi = (uint32_t)((uint32_t)0x2A26D20u);
    TS32((uint32_t)(0x2A26D28u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A26D24u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A26D20u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2902815u; SPILL(); f_2901860(c); RELOAD();
    esp -= 4; M32(esp) = 0x290281Au; SPILL(); f_2901A40(c); RELOAD();
    esp -= 4; M32(esp) = 0x290281Fu; SPILL(); f_2901C20(c); RELOAD();
    esp -= 4; M32(esp) = 0x2902824u; SPILL(); f_2901E00(c); RELOAD();
    (void)sub32(TL32((uint32_t)(0x2A26D28u)), (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_2902841;
    goto L_290282D;
L_290282D:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2902841:
    eax = (uint32_t)(TL32((uint32_t)(0x2A26D20u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x2A26D40u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2A26D28u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_290286C:
    eax = (uint32_t)(TL32((uint32_t)(0x2A26D40u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2902890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2902890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29028A0;
    goto L_290289C;
L_290289C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29028A0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_29028B0;
    goto L_29028A9;
L_29028A9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29028B0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_29028D7;
    goto L_29028B6;
L_29028B6:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_29028CC;
    goto L_29028BA;
L_29028BA:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_29028D7;
    goto L_29028C2;
L_29028C2:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_29028B0;
    goto L_29028CC;
L_29028CC:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29028D7:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0xFFFFFFFFu, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29028F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29028F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2902900;
    goto L_29028FC;
L_29028FC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2902900:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290290D;
    goto L_2902909;
L_2902909:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_290290D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2902914u; SPILL(); f_29411D0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2902920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2902920:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x29BE180u)));
    { uint32_t v_ = 0x7F00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A26D74u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x290293Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x7F01u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A26D78u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2902948u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x7F02u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A26D7Cu), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2902956u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x7F03u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A26D80u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2902964u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x7F8Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A26D88u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2902972u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x7F04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A26D84u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2902980u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x7F82u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A26D8Cu), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x290298Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x7F83u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A26D90u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x290299Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x7F84u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A26D94u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x29029AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x7F85u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A26D98u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x29029B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x7F86u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A26D9Cu), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x29029C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x7F88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A26DA0u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x29029D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x7F89u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A26DA4u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x29029E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2A26DA8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2A26D78u)));
    TS32((uint32_t)(0x2A26DB0u), (uint32_t)(eax));
    TS8((uint32_t)(0x2A26DB4u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(0x2A22008u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(0x2A26DB8u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2902A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2902A10:
    (void)sub8(TL8((uint32_t)(0x2A22008u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2902A2B;
    goto L_2902A19;
L_2902A19:
    (void)sub32(TL32((uint32_t)(0x2A26DB8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2902A2B;
    goto L_2902A22;
L_2902A22:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE184u)); esp -= 4; M32(esp) = 0x2902A2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
L_2902A2B:
    eax = (uint32_t)(TL32((uint32_t)(0x2A26DB0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE184u)); esp -= 4; M32(esp) = 0x2902A37u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_2902A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2902A40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(0x2A22008u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(0x2A26DB4u), (uint8_t)(((uint8_t)eax)));
    if (!f.zf) goto L_2902A67;
    goto L_2902A54;
L_2902A54:
    (void)sub32(TL32((uint32_t)(0x2A26DB8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2902A67;
    goto L_2902A5D;
L_2902A5D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE184u)); esp -= 4; M32(esp) = 0x2902A65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2902A67:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A26DB0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE184u)); esp -= 4; M32(esp) = 0x2902A74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2902A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2902A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2902AABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2902AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2902AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x29BE1BCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2902AC6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1BCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2902ADBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2902B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2902B00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2902B8F;
    goto L_2902B12;
L_2902B12:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2902B2A;
    goto L_2902B1E;
L_2902B1E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2902B3D;
L_2902B2A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2902B33;
    goto L_2902B2E;
L_2902B2E:
    eax = (uint32_t)((uint32_t)0x2u);
L_2902B33:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2902B5B;
    goto L_2902B37;
L_2902B37:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2902B37;
    goto L_2902B3D;
L_2902B3D:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2902B5B;
    goto L_2902B41;
L_2902B41:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2902B50;
    goto L_2902B45;
L_2902B45:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2902B50;
    goto L_2902B4A;
L_2902B4A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2902B5B;
L_2902B50:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2902B50;
    goto L_2902B5B;
L_2902B5B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2902B86;
    goto L_2902B76;
L_2902B76:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2902B7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2902B86:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2902B8Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2902B8F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2902BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2902BA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A26DD8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2902BD0;
    goto L_2902BB3;
L_2902BB3:
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A26DD8u)) | eax), &f)));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)(eax));
L_2902BD0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2902BE7;
    goto L_2902BD7;
L_2902BD7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2902BE7:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2902C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2902C00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A26DD8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2902C30;
    goto L_2902C13;
L_2902C13:
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A26DD8u)) | eax), &f)));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)(eax));
L_2902C30:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2902C46;
    goto L_2902C37;
L_2902C37:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2902C46:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2902C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2902C60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A26DD8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2902C90;
    goto L_2902C73;
L_2902C73:
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A26DD8u)) | eax), &f)));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)(eax));
L_2902C90:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2902CA7;
    goto L_2902C97;
L_2902C97:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2902CA7:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2902CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2902CC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2A26DD8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2902CF8;
    goto L_2902CD3;
L_2902CD3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
L_2902CF8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2902D0C;
    goto L_2902CFF;
L_2902CFF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(ebx + eax*8));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2902D11;
L_2902D0C:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
L_2902D11:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2902D3E;
    goto L_2902D19;
L_2902D19:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
L_2902D3E:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2902D59;
    goto L_2902D42;
L_2902D42:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2902D59:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2902D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2902D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2902E58;
    goto L_2902D92;
L_2902D92:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2902D93:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)(add32(edi, edi, &f));
    TS32((uint32_t)(edx), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    eax = (uint32_t)((uint32_t)(eax + edi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2902DB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2902E04;
    goto L_2902DB8;
L_2902DB8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A26DD8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2902DEC;
    goto L_2902DC7;
L_2902DC7:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A26DD8u)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)(eax));
L_2902DEC:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2902DFB;
    goto L_2902DF1;
L_2902DF1:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + edi)));
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_2902E4E;
L_2902DFB:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2902E4E;
L_2902E04:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A26DD8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2902E38;
    goto L_2902E13;
L_2902E13:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A26DD8u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)(ecx));
    goto L_2902E3B;
L_2902E38:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2902E3B:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_2902E46;
    goto L_2902E3F;
L_2902E3F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_2902E4B;
L_2902E46:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
L_2902E4B:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_2902E4E:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2902D93;
    goto L_2902E57;
L_2902E57:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2902E58:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2902E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2902E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2902F37;
    goto L_2902EA3;
L_2902EA3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2902EBD;
    goto L_2902EAA;
L_2902EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2902EBD;
    goto L_2902EB1;
L_2902EB1:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_2902EB8;
    goto L_2902EB4;
L_2902EB4:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2902EC8;
    goto L_2902EB8;
L_2902EB8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2902EC8;
L_2902EBD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_2902EC8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2902ED9;
    goto L_2902ED5;
L_2902ED5:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2902F26;
    goto L_2902ED9;
L_2902ED9:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2902EE3u; SPILL(); f_2902B00(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2902EFD;
    goto L_2902EEA;
L_2902EEA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2902EFD;
    goto L_2902EF1;
L_2902EF1:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_2902EF8;
    goto L_2902EF4;
L_2902EF4:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2902F08;
    goto L_2902EF8;
L_2902EF8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2902F08;
L_2902EFD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_2902F08:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2902F18;
    goto L_2902F14;
L_2902F14:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2902F26;
    goto L_2902F18;
L_2902F18:
    { uint32_t v_ = 0x29BE420u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C0u)); esp -= 4; M32(esp) = 0x2902F23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2902F26:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2902F37:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x4u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2902F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2902F50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2A26DD8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2902F88;
    goto L_2902F63;
L_2902F63:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
L_2902F88:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2902F9C;
    goto L_2902F8F;
L_2902F8F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(ebx + eax*8));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2902FA1;
L_2902F9C:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
L_2902FA1:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2902FCE;
    goto L_2902FA9;
L_2902FA9:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
L_2902FCE:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2902FE8;
    goto L_2902FD2;
L_2902FD2:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2902FE8:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2903000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2903000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2A26DD8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2903039;
    goto L_2903010;
L_2903010:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
    goto L_290303C;
L_2903039:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_290303C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_290304F;
    goto L_2903044;
L_2903044:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_2903054;
L_290304F:
    ecx = (uint32_t)((uint32_t)0x2A26DC8u);
L_2903054:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_290307F;
    goto L_290305B;
L_290305B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
L_290307F:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_290308E;
    goto L_2903083;
L_2903083:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_2903093;
L_290308E:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
L_2903093:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(ecx + edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2A26DD8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29030D8;
    goto L_29030B1;
L_29030B1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
L_29030D8:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29030E8;
    goto L_29030DD;
L_29030DD:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_29030ED;
L_29030E8:
    ecx = (uint32_t)((uint32_t)0x2A26DC8u);
L_29030ED:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(ecx)), edx, &f);
    if (f.zf) goto L_290313C;
    goto L_29030F4;
L_29030F4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_290311C;
    goto L_29030F8;
L_29030F8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
L_290311C:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_290312B;
    goto L_2903120;
L_2903120:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    goto L_2903130;
L_290312B:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
L_2903130:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(ecx + eax*8 + 0x8u), (uint32_t)(ebx));
L_290313C:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2903152;
    goto L_2903140;
L_2903140:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2903148u; SPILL(); f_2902BA0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + edx*8 + 0x8u), (uint32_t)(eax));
L_2903152:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2903187;
    goto L_2903157;
L_2903157:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290315Fu; SPILL(); f_2902F50(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2903176;
    goto L_2903166;
L_2903166:
    esp -= 4; M32(esp) = 0x290316Bu; SPILL(); f_2902BA0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*8), (uint32_t)(edi));
    goto L_290318A;
L_2903176:
    esp -= 4; M32(esp) = 0x290317Bu; SPILL(); f_2902BA0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(edx + ecx*8 + 0x4u), (uint32_t)(edi));
    goto L_290318A;
L_2903187:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_290318A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_29031A3;
    goto L_2903199;
L_2903199:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + edx + 0x8u), (uint32_t)(edi));
L_29031A3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29031B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29031B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2A26DD8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29031E9;
    goto L_29031C0;
L_29031C0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
    goto L_29031EC;
L_29031E9:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_29031EC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_29031FF;
    goto L_29031F4;
L_29031F4:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_2903204;
L_29031FF:
    ecx = (uint32_t)((uint32_t)0x2A26DC8u);
L_2903204:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_290322E;
    goto L_290320A;
L_290320A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
L_290322E:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_290323D;
    goto L_2903232;
L_2903232:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_2903242;
L_290323D:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
L_2903242:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(ecx + edx), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A26DD8u)) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2903282;
    goto L_2903264;
L_2903264:
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A26DD8u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)(ecx));
L_2903282:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2903292;
    goto L_2903287;
L_2903287:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_2903297;
L_2903292:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
L_2903297:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29032AF;
    goto L_290329D;
L_290329D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29032A5u; SPILL(); f_2902C60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(ecx + eax*8 + 0x8u), (uint32_t)(ebx));
L_29032AF:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29032C6;
    goto L_29032B4;
L_29032B4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29032BCu; SPILL(); f_2902BA0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + edx*8 + 0x8u), (uint32_t)(eax));
L_29032C6:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_29032FB;
    goto L_29032CB;
L_29032CB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29032D3u; SPILL(); f_2902CC0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29032EB;
    goto L_29032DA;
L_29032DA:
    esp -= 4; M32(esp) = 0x29032DFu; SPILL(); f_2902BA0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*8 + 0x4u), (uint32_t)(edi));
    goto L_29032FE;
L_29032EB:
    esp -= 4; M32(esp) = 0x29032F0u; SPILL(); f_2902BA0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(edx + ecx*8), (uint32_t)(edi));
    goto L_29032FE;
L_29032FB:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_29032FE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8 + 0x4u), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_2903318;
    goto L_290330E;
L_290330E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + edx + 0x8u), (uint32_t)(edi));
L_2903318:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2903320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2903320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2903407;
    goto L_2903333;
L_2903333:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2903334:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)((uint32_t)(edi + edi*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290334Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290339A;
    goto L_2903354;
L_2903354:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A26DD8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2903382;
    goto L_290335D;
L_290335D:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A26DD8u)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)(eax));
L_2903382:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2903391;
    goto L_2903387;
L_2903387:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_29033F5;
L_2903391:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_29033F5;
L_290339A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29033AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29033FE;
    goto L_29033B1;
L_29033B1:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A26DD8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29033DF;
    goto L_29033BA;
L_29033BA:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A26DD8u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)(ecx));
    goto L_29033E2;
L_29033DF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_29033E2:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_29033ED;
    goto L_29033E6;
L_29033E6:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_29033F2;
L_29033ED:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
L_29033F2:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_29033F5:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2903334;
    goto L_29033FE;
L_29033FE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2903407:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2903410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2903410:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_29034CB;
    goto L_290341F;
L_290341F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_29034C1;
    goto L_2903430;
L_2903430:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2903435:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_29034A6;
    goto L_2903439;
L_2903439:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_29034A6;
    goto L_290343E;
L_290343E:
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29034A6;
    goto L_2903442;
L_2903442:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A26DD8u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2903468;
    goto L_290344A;
L_290344A:
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A26DD8u)) | ebx), &f)));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)(ebx));
L_2903468:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2903477;
    goto L_290346C;
L_290346C:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(edi + edx*8));
    goto L_290347C;
L_2903477:
    edx = (uint32_t)((uint32_t)0x2A26DC8u);
L_290347C:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_29034A6;
    goto L_2903485;
L_2903485:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS32((uint32_t)(edx + edi + 0x4u), (uint32_t)(ebx));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + edi), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)0x1u);
L_29034A6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_29034BF;
    goto L_29034AD;
L_29034AD:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_29034B5;
    goto L_29034B0;
L_29034B0:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_29034B7;
    goto L_29034B5;
L_29034B5:
    eax = (uint32_t)(esi);
L_29034B7:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_2903435;
    goto L_29034BF;
L_29034BF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29034C1:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
L_29034CB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29034D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29034D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x2A26DD8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_29034E6:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_290350A;
    goto L_29034EA;
L_29034EA:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)(ecx));
L_290350A:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_290351E;
    goto L_290350E;
L_290350E:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_2903523;
L_290351E:
    edx = (uint32_t)((uint32_t)0x2A26DC8u);
L_2903523:
    (void)sub32(TL32((uint32_t)(edx)), esi, &f);
    if (f.zf) goto L_2903565;
    goto L_2903527;
L_2903527:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_290354B;
    goto L_290352B;
L_290352B:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)(ecx));
L_290354B:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_290355C;
    goto L_290354F;
L_290354F:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_29034E6;
L_290355C:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_29034E6;
L_2903565:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2903570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2903570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A26DD8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    if (!f.zf) goto L_29035A8;
    goto L_2903581;
L_2903581:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A26DD8u)) | eax), &f)));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)(eax));
    goto L_29035AB;
L_29035A8:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_29035AB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_29035BD;
    goto L_29035B2;
L_29035B2:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    goto L_29035C2;
L_29035BD:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
L_29035C2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), esi, &f);
    if (f.zf) goto L_2903670;
    goto L_29035CE;
L_29035CE:
    esp -= 4; M32(esp) = 0x29035D3u; SPILL(); f_2902C60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x2A26DD8u)));
    esp = (uint32_t)((uint32_t)(esp));
L_29035E0:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_290360A;
    goto L_29035E5;
L_29035E5:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
L_290360A:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2903619;
    goto L_290360E;
L_290360E:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_290361E;
L_2903619:
    ecx = (uint32_t)((uint32_t)0x2A26DC8u);
L_290361E:
    (void)sub32(TL32((uint32_t)(ecx)), esi, &f);
    if (f.zf) goto L_29036D2;
    goto L_2903626;
L_2903626:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2903650;
    goto L_290362B;
L_290362B:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
L_2903650:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2903664;
    goto L_2903654;
L_2903654:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_29035E0;
L_2903664:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_29035E0;
L_2903670:
    esp -= 4; M32(esp) = 0x2903675u; SPILL(); f_2902BA0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x290367Fu; SPILL(); f_2902CC0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29036D0;
    goto L_2903683;
L_2903683:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_29036D0;
    goto L_290368C;
L_290368C:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A26DD8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29036B7;
    goto L_2903695;
L_2903695:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A26DD8u)) | eax), &f)));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edi));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)(eax));
L_29036B7:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x29036CCu; SPILL(); f_2902CC0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2903683;
    goto L_29036D0;
L_29036D0:
    eax = (uint32_t)(esi);
L_29036D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29036E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29036E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.zf) goto L_2903B1E;
    goto L_29036F2;
L_29036F2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_29036F9;
L_29036F6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_29036F9:
    eax = (uint32_t)(TL32((uint32_t)(0x2A26DD8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_290372B;
    goto L_2903702;
L_2903702:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edi));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
    goto L_290372E;
L_290372B:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_290372E:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_290373D;
    goto L_2903732;
L_2903732:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx + edx*2));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_2903742;
L_290373D:
    ecx = (uint32_t)((uint32_t)0x2A26DC8u);
L_2903742:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_290376D;
    goto L_2903749;
L_2903749:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edi));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
L_290376D:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_290377C;
    goto L_2903771;
L_2903771:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_2903781;
L_290377C:
    ecx = (uint32_t)((uint32_t)0x2A26DC8u);
L_2903781:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2903B1C;
    goto L_290378B;
L_290378B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29037B3;
    goto L_290378F;
L_290378F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edi));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
L_29037B3:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_29037C2;
    goto L_29037B7;
L_29037B7:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_29037C7;
L_29037C2:
    ecx = (uint32_t)((uint32_t)0x2A26DC8u);
L_29037C7:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29037F2;
    goto L_29037CE;
L_29037CE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edi));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
L_29037F2:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_2903801;
    goto L_29037F6;
L_29037F6:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_2903806;
L_2903801:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
L_2903806:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2903811u; SPILL(); f_2902F50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2A26DD8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2903985;
    goto L_290381F;
L_290381F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_290384E;
    goto L_2903824;
L_2903824:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2903851;
L_290384E:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2903851:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2903863;
    goto L_2903855;
L_2903855:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2903868;
L_2903863:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
L_2903868:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2903895;
    goto L_2903870;
L_2903870:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
L_2903895:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_29038A4;
    goto L_2903899;
L_2903899:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_29038A9;
L_29038A4:
    ecx = (uint32_t)((uint32_t)0x2A26DC8u);
L_29038A9:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2903A14;
    goto L_29038B3;
L_29038B3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x29038BEu; SPILL(); f_2902CC0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290395C;
    goto L_29038C6;
L_29038C6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29038D1u; SPILL(); f_2903000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2A26DD8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2903903;
    goto L_29038DA;
L_29038DA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2903906;
L_2903903:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2903906:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2903915;
    goto L_290390A;
L_290390A:
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_290391A;
L_2903915:
    ecx = (uint32_t)((uint32_t)0x2A26DC8u);
L_290391A:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2903945;
    goto L_2903921;
L_2903921:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
L_2903945:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2903954;
    goto L_2903949;
L_2903949:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_2903959;
L_2903954:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
L_2903959:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_290395C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    TS32((uint32_t)(edx + ecx*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2903980u; SPILL(); f_29031B0(c); RELOAD();
    goto L_2903B10;
L_2903985:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29039B4;
    goto L_290398A;
L_290398A:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
    goto L_29039B7;
L_29039B4:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_29039B7:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_29039C9;
    goto L_29039BB;
L_29039BB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_29039CE;
L_29039C9:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
L_29039CE:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29039FA;
    goto L_29039D5;
L_29039D5:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
L_29039FA:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2903A09;
    goto L_29039FE;
L_29039FE:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_2903A0E;
L_2903A09:
    ecx = (uint32_t)((uint32_t)0x2A26DC8u);
L_2903A0E:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2903A43;
    goto L_2903A14;
L_2903A14:
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + edx*8 + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(edx + eax*8 + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    goto L_2903B10;
L_2903A43:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2903A4Eu; SPILL(); f_2902F50(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2903AEC;
    goto L_2903A56;
L_2903A56:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2903A61u; SPILL(); f_29031B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2A26DD8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2903A93;
    goto L_2903A6A;
L_2903A6A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2903A96;
L_2903A93:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2903A96:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2903AA5;
    goto L_2903A9A;
L_2903A9A:
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_2903AAA;
L_2903AA5:
    ecx = (uint32_t)((uint32_t)0x2A26DC8u);
L_2903AAA:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2903AD5;
    goto L_2903AB1;
L_2903AB1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A26DD8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A26DC8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DCCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD0u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A26DD4u), (uint32_t)((uint32_t)0x1u));
L_2903AD5:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2903AE4;
    goto L_2903AD9;
L_2903AD9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_2903AE9;
L_2903AE4:
    eax = (uint32_t)((uint32_t)0x2A26DC8u);
L_2903AE9:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_2903AEC:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    TS32((uint32_t)(edx + ecx*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2903B10u; SPILL(); f_2903000(c); RELOAD();
L_2903B10:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (!f.zf) goto L_29036F6;
    goto L_2903B1C;
L_2903B1C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2903B1E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2903B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2903B40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BBF1Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2903B74u; SPILL(); f_2903410(c); RELOAD();
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2903B9D;
    goto L_2903B80;
L_2903B80:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2903B9A;
    goto L_2903B87;
L_2903B87:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2903B97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2903B9A:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2903B9D:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2903BCD;
    goto L_2903BB0;
L_2903BB0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2903BCA;
    goto L_2903BB7;
L_2903BB7:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2903BC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2903BCA:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2903BCD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2903BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2903BE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2903C38;
    goto L_2903C0F;
L_2903C0F:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    if (f.zf) goto L_2903C29;
    goto L_2903C1B;
L_2903C1B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + eax*8), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2903C24u; SPILL(); f_29036E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2903C29:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + eax*8 + 0x4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2903C33u; SPILL(); f_29036E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2903C38:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2903C41u; SPILL(); f_29036E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2903C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2903C50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2903C59u; SPILL(); f_29034D0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2903C8A;
    goto L_2903C60;
L_2903C60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2903C61:
    eax = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2903C7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2903C82u; SPILL(); f_2903570(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2903C61;
    goto L_2903C89;
L_2903C89:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2903C8A:
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2903410(c); return; }
}

void f_2903D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2903D40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2903D5F;
    goto L_2903D4E;
L_2903D4E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2903D5F:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x7FFFFFFFu), &f));
    if ((f.sf != f.of)) goto L_2903D80;
    goto L_2903D67;
L_2903D67:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2903D80;
    goto L_2903D6C;
L_2903D6C:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x1Cu)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2903D80;
    goto L_2903D71;
L_2903D71:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2903D77u; SPILL(); f_2902C00(c); RELOAD();
    (void)sub32(eax, esi, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2903D91;
    goto L_2903D80;
L_2903D80:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2903D91:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2903DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2903DB0;
L_2903CB0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2903CBAu; SPILL(); f_29034D0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2903CEC;
    goto L_2903CC1;
L_2903CC1:
    ebx = (uint32_t)(TL32((uint32_t)(0x29BE188u)));
    goto L_2903CD0;
L_2903CD0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2903CDDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2903CE5u; SPILL(); f_2903570(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2903CD0;
    goto L_2903CEC;
L_2903CEC:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2903CF3u; SPILL(); f_29034D0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2903D28;
    goto L_2903CFA;
L_2903CFA:
    ebx = (uint32_t)((uint32_t)(ebx));
L_2903D00:
    eax = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2903D19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2903D21u; SPILL(); f_2903570(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2903D00;
    goto L_2903D28;
L_2903D28:
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { SPILL(); f_2903410(c); return; }
L_2903DB0:
    ecx = (uint32_t)((uint32_t)0x2A22014u);
    goto L_2903CB0;
}

void f_2903DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2903DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x11u, &f);
    if (f.zf) goto L_2903E60;
    goto L_2903DCF;
L_2903DCF:
    (void)sub32(eax, (uint32_t)0x12u, &f);
    if (f.zf) goto L_2903E60;
    goto L_2903DD8;
L_2903DD8:
    (void)sub8(TL8((uint32_t)(0x2A26DB4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2903E95;
    goto L_2903DE5;
L_2903DE5:
    TS8((uint32_t)(0x2A22008u), (uint8_t)((uint8_t)0x1u));
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_2903E15;
    goto L_2903DF1;
L_2903DF1:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x2903EA0u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2903E98u)); goto L_dispatch; }
L_2903DFF:
    edx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x2A26D70u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A26DB0u), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0x29BE184u)); esp -= 4; M32(esp) = 0x2903E13u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2903E15:
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A22014u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x2903E2Bu; SPILL(); f_2903D40(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2903E46;
    goto L_2903E2F;
L_2903E2F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2903E46;
    goto L_2903E36;
L_2903E36:
    edx = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A26DB0u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x29BE184u)); esp -= 4; M32(esp) = 0x2903E44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2903E46:
    TS8((uint32_t)(0x2A22008u), (uint8_t)((uint8_t)0x0u));
L_2903E4D:
    (void)sub32(TL32((uint32_t)(0x2A26DB8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2903E88;
    goto L_2903E56;
L_2903E56:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE184u)); esp -= 4; M32(esp) = 0x2903E5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2903E60:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x11u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    TS32((uint32_t)(0x2A26DB8u), (uint32_t)(add32(TL32((uint32_t)(0x2A26DB8u)), ecx, &f)));
    if (f.zf) goto L_2903E7F;
    goto L_2903E74;
L_2903E74:
    (void)sub8(TL8((uint32_t)(0x2A22008u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2903E4D;
    goto L_2903E7D;
L_2903E7D:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2903E7F:
    (void)sub8(TL8((uint32_t)(0x2A22008u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2903E95;
    goto L_2903E88;
L_2903E88:
    edx = (uint32_t)(TL32((uint32_t)(0x2A26DB0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE184u)); esp -= 4; M32(esp) = 0x2903E95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2903E95:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2903DC0u: goto L_2903DC0; case 0x2903DCFu: goto L_2903DCF; case 0x2903DD8u: goto L_2903DD8; case 0x2903DE5u: goto L_2903DE5; case 0x2903DF1u: goto L_2903DF1; case 0x2903DFFu: goto L_2903DFF; case 0x2903E15u: goto L_2903E15; case 0x2903E2Fu: goto L_2903E2F; case 0x2903E36u: goto L_2903E36; case 0x2903E46u: goto L_2903E46; case 0x2903E4Du: goto L_2903E4D; case 0x2903E56u: goto L_2903E56; case 0x2903E60u: goto L_2903E60; case 0x2903E74u: goto L_2903E74; case 0x2903E7Du: goto L_2903E7D; case 0x2903E7Fu: goto L_2903E7F; case 0x2903E88u: goto L_2903E88; case 0x2903E95u: goto L_2903E95; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2903EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2903EA0:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2903EFC;
    goto L_2903EC2;
L_2903EC2:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_2903EC7:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2903EC7;
    goto L_2903ECE;
L_2903ECE:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2903EE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2903EFC;
    goto L_2903EE5;
L_2903EE5:
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(sub32(esi, ebx, &f));
    goto L_2903EF0;
L_2903EF0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2903EF0;
    goto L_2903EFA;
L_2903EFA:
    goto L_2903EFE;
L_2903EFC:
    eax = (uint32_t)(logic32(0, &f));
L_2903EFE:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edx));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2903F1Cu; SPILL(); f_2902D70(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2903F23u; SPILL(); f_2902E90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2903F35u; SPILL(); f_2903BE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x14u)), &f)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0x10u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2903F51;
    goto L_2903F46;
L_2903F46:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_2903F51:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2903EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2903EB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2903EFC;
    goto L_2903EC2;
L_2903EC2:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_2903EC7:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2903EC7;
    goto L_2903ECE;
L_2903ECE:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2903EE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2903EFC;
    goto L_2903EE5;
L_2903EE5:
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(sub32(esi, ebx, &f));
    goto L_2903EF0;
L_2903EF0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2903EF0;
    goto L_2903EFA;
L_2903EFA:
    goto L_2903EFE;
L_2903EFC:
    eax = (uint32_t)(logic32(0, &f));
L_2903EFE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2903F1Cu; SPILL(); f_2902D70(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2903F23u; SPILL(); f_2902E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2903F35u; SPILL(); f_2903BE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x14u)), &f)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0x10u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2903F51;
    goto L_2903F46;
L_2903F46:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_2903F51:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2903F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2903F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2903F8Fu; SPILL(); f_2941570(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2903F9Bu; SPILL(); f_2941250(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2903FA9u; SPILL(); f_2941850(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBF4u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2903FC6u; SPILL(); f_2903320(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_290402F;
    goto L_2903FCB;
L_2903FCB:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536A4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xF4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2903FE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536A4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2904007u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE18Cu)); esp -= 4; M32(esp) = 0x2904014u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBF8u));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290402Fu; SPILL(); f_2903EB0(c); RELOAD();
L_290402F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2904040u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2904050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2904050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A22014u);
    esp -= 4; M32(esp) = 0x2904065u; SPILL(); f_2903F60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2904070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2904070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_29040AA;
    goto L_290409A;
L_290409A:
    if (f.cf) goto L_29040A0;
    goto L_290409C;
L_290409C:
    (void)sub32(edi, ebx, &f);
    if (!f.cf) goto L_29040AA;
    goto L_29040A0;
L_29040A0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29040AA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29040C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29040C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BBF86u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29040EDu; SPILL(); f_2943610(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_290410C;
    goto L_29040FC;
L_29040FC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE500u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x290410Au; SPILL(); f_2943650(c); RELOAD();
    esi = (uint32_t)(eax);
L_290410C:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x2904121u; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290412Fu; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4D4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290413Du; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4C4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290414Bu; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904159u; SPILL(); f_29444F0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2904164u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904171u; SPILL(); f_29443F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x118u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE498u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2904187u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2904195u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A28560u);
    esp -= 4; M32(esp) = 0x29041A7u; SPILL(); f_2908560(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29041B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29041B7u; SPILL(); f_2943610(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29041DC;
    goto L_29041C8;
L_29041C8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE500u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29041D8u; SPILL(); f_2943650(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_29041DE;
L_29041DC:
    esi = (uint32_t)(logic32(0, &f));
L_29041DE:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x29041F3u; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904201u; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4D4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290420Fu; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4C4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290421Du; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290422Bu; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE48Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904239u; SPILL(); f_29444F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2904241u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290424Eu; SPILL(); f_29443F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x118u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE478u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2904264u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2904272u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_290428A;
    goto L_2904279;
L_2904279:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebx + 0x2u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A28560u);
    esp -= 4; M32(esp) = 0x2904288u; SPILL(); f_2908560(c); RELOAD();
    goto L_290429D;
L_290428A:
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebx + 0x2u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A28560u);
    esp -= 4; M32(esp) = 0x290429Du; SPILL(); f_29085B0(c); RELOAD();
L_290429D:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29042A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_29042C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29042C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edx)), &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29042E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29042E0:
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)((uint8_t)0x1u));
    esp += 4; SPILL(); return;
}

void f_29042F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29042F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xBu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x5u));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BE514u));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x1u));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x2904320u; SPILL(); f_2941660(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    TS8((uint32_t)(esi + 0x104u), (uint8_t)((uint8_t)0x0u));
    if (f.zf) goto L_2904345;
    goto L_2904330;
L_2904330:
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2904345;
    goto L_2904336;
L_2904336:
    (void)sub32(TL32((uint32_t)(0x2A27014u)), (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_2904345;
    goto L_290433F;
L_290433F:
    TS32((uint32_t)(0x2A27014u), (uint32_t)(inc32(TL32((uint32_t)(0x2A27014u)), &f)));
L_2904345:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x108u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2904351u; SPILL(); f_2941100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2904360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2904360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A2702Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2904393;
    goto L_2904370;
L_2904370:
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A2702Cu)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27024u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A27026u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2A27028u), (uint32_t)((uint32_t)0x1FFFFu));
L_2904393:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_29043B7;
    goto L_29043A1;
L_29043A1:
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_29043B7:
    eax = (uint32_t)((uint32_t)0x2A27024u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29043C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29043C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2904462;
    goto L_29043D2;
L_29043D2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_29043EA;
    goto L_29043DE;
L_29043DE:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_29043FD;
L_29043EA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29043F3;
    goto L_29043EE;
L_29043EE:
    eax = (uint32_t)((uint32_t)0x1u);
L_29043F3:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_29043FD;
    goto L_29043F7;
L_29043F7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_29043F7;
    goto L_29043FD;
L_29043FD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_290442E;
    goto L_2904404;
L_2904404:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_2904414;
    goto L_2904409;
L_2904409:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2904414;
    goto L_2904411;
L_2904411:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_290442E;
L_2904414:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_2904462;
    goto L_290441B;
L_290441B:
    goto L_2904420;
L_2904420:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_2904420;
    goto L_290442E;
L_290442E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2904459;
    goto L_2904449;
L_2904449:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2904451u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2904459:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2904460u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2904462:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2904470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2904470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_29044F9;
    goto L_290447E;
L_290447E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2904496;
    goto L_290448A;
L_290448A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_29044A9;
L_2904496:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290449F;
    goto L_290449A;
L_290449A:
    eax = (uint32_t)((uint32_t)0x2u);
L_290449F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_29044CB;
    goto L_29044A3;
L_29044A3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_29044A3;
    goto L_29044A9;
L_29044A9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_29044CB;
    goto L_29044AD;
L_29044AD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29044C0;
    goto L_29044B1;
L_29044B1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29044C0;
    goto L_29044B6;
L_29044B6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_29044CB;
L_29044C0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_29044C0;
    goto L_29044CB;
L_29044CB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_29044F0;
    goto L_29044E0;
L_29044E0:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29044E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_29044F0:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29044F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_29044F9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2904500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2904500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_29045BD;
    goto L_2904512;
L_2904512:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290452A;
    goto L_290451E;
L_290451E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_290453D;
L_290452A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2904533;
    goto L_290452E;
L_290452E:
    eax = (uint32_t)((uint32_t)0x2u);
L_2904533:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_290453D;
    goto L_2904537;
L_2904537:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2904537;
    goto L_290453D;
L_290453D:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_290456E;
    goto L_2904544;
L_2904544:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_2904554;
    goto L_2904549;
L_2904549:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2904554;
    goto L_2904551;
L_2904551:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_290456E;
L_2904554:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_29045BD;
    goto L_290455B;
L_290455B:
    goto L_2904560;
L_2904560:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_2904560;
    goto L_290456E;
L_290456E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_290459F;
    goto L_2904577;
L_2904577:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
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
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2904596u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_290459F:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29045BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_29045BD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29045D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29045D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A27020u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2904603;
    goto L_29045E0;
L_29045E0:
    TS32((uint32_t)(0x2A27020u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A27020u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27018u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A2701Au), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2A2701Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_2904603:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2904625;
    goto L_2904611;
L_2904611:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2904625:
    eax = (uint32_t)((uint32_t)0x2A27018u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2904640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2904640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A27020u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2904673;
    goto L_2904650;
L_2904650:
    TS32((uint32_t)(0x2A27020u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A27020u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27018u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A2701Au), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2A2701Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_2904673:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2904694;
    goto L_2904681;
L_2904681:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2904694:
    eax = (uint32_t)((uint32_t)0x2A27018u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29046A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29046A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A27020u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29046D3;
    goto L_29046B0;
L_29046B0:
    TS32((uint32_t)(0x2A27020u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A27020u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27018u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A2701Au), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2A2701Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_29046D3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_29046F5;
    goto L_29046E1;
L_29046E1:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_29046F5:
    eax = (uint32_t)((uint32_t)0x2A27018u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2904710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2904710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_29047F8;
    goto L_2904735;
L_2904735:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2904736:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint16_t)edi));
    esi = (uint32_t)((uint32_t)(eax + eax*4));
    esi = (uint32_t)(add32(esi, esi, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + edx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x2904758u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29047A8;
    goto L_2904762;
L_2904762:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A27020u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2904789;
    goto L_290476E;
L_290476E:
    TS32((uint32_t)(0x2A27020u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A27020u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2A27018u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A2701Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_2904789:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_290479E;
    goto L_2904793;
L_2904793:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_29047E9;
L_290479E:
    eax = (uint32_t)((uint32_t)0x2A27018u);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_29047E9;
L_29047A8:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A27020u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29047CF;
    goto L_29047B4;
L_29047B4:
    TS32((uint32_t)(0x2A27020u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A27020u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2A27018u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A2701Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_29047CF:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_29047E0;
    goto L_29047D9;
L_29047D9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_29047E5;
L_29047E0:
    eax = (uint32_t)((uint32_t)0x2A27018u);
L_29047E5:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_29047E9:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2904736;
    goto L_29047F7;
L_29047F7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_29047F8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2904860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2904860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2904956;
    goto L_2904885;
L_2904885:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_2904890;
L_2904890:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint16_t)edi));
    esi = (uint32_t)((uint32_t)(eax*8));
    esi = (uint32_t)(sub32(esi, eax, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + edx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x29048B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2904906;
    goto L_29048C0;
L_29048C0:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A2702Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29048E7;
    goto L_29048CC;
L_29048CC:
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A2702Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2A27024u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A27028u), (uint32_t)((uint32_t)0x1FFFFu));
L_29048E7:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_29048FC;
    goto L_29048F1;
L_29048F1:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2904947;
L_29048FC:
    eax = (uint32_t)((uint32_t)0x2A27024u);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2904947;
L_2904906:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A2702Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_290492D;
    goto L_2904912;
L_2904912:
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A2702Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2A27024u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A27028u), (uint32_t)((uint32_t)0x1FFFFu));
L_290492D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_290493E;
    goto L_2904937;
L_2904937:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2904943;
L_290493E:
    eax = (uint32_t)((uint32_t)0x2A27024u);
L_2904943:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2904947:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2904890;
    goto L_2904955;
L_2904955:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2904956:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2904990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2904990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2904A77;
    goto L_29049A9;
L_29049A9:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_29049D4;
    goto L_29049B1;
L_29049B1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_29049D4;
    goto L_29049B8;
L_29049B8:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_29049CD;
    goto L_29049C6;
L_29049C6:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_29049CD;
    goto L_29049CA;
L_29049CA:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_29049E5;
L_29049CD:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_29049E5;
L_29049D4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_29049E5:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_29049FB;
    goto L_29049F7;
L_29049F7:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2904A64;
    goto L_29049FB;
L_29049FB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2904A05u; SPILL(); f_29043C0(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2904A30;
    goto L_2904A0D;
L_2904A0D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2904A30;
    goto L_2904A14;
L_2904A14:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2904A29;
    goto L_2904A22;
L_2904A22:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_2904A29;
    goto L_2904A26;
L_2904A26:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2904A41;
L_2904A29:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2904A41;
L_2904A30:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_2904A41:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2904A56;
    goto L_2904A52;
L_2904A52:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2904A64;
    goto L_2904A56;
L_2904A56:
    { uint32_t v_ = 0x29BE420u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C0u)); esp -= 4; M32(esp) = 0x2904A61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2904A64:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2904A77:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx*8 + 0x2u)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2904A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2904A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2904B77;
    goto L_2904AA9;
L_2904AA9:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2904AD4;
    goto L_2904AB1;
L_2904AB1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2904AD4;
    goto L_2904AB8;
L_2904AB8:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2904ACD;
    goto L_2904AC6;
L_2904AC6:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_2904ACD;
    goto L_2904ACA;
L_2904ACA:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2904AE5;
L_2904ACD:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2904AE5;
L_2904AD4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_2904AE5:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2904AFB;
    goto L_2904AF7;
L_2904AF7:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2904B64;
    goto L_2904AFB;
L_2904AFB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2904B05u; SPILL(); f_2904500(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2904B30;
    goto L_2904B0D;
L_2904B0D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2904B30;
    goto L_2904B14;
L_2904B14:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2904B29;
    goto L_2904B22;
L_2904B22:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_2904B29;
    goto L_2904B26;
L_2904B26:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2904B41;
L_2904B29:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2904B41;
L_2904B30:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_2904B41:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2904B56;
    goto L_2904B52;
L_2904B52:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2904B64;
    goto L_2904B56;
L_2904B56:
    { uint32_t v_ = 0x29BE420u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C0u)); esp -= 4; M32(esp) = 0x2904B61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2904B64:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2904B77:
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + edx*4 + 0x2u)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2904BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2904BA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2904BB1u; SPILL(); f_29046A0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904BBCu; SPILL(); f_2904640(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2904BDEu; SPILL(); f_2904640(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2904BFE;
    goto L_2904BE8;
L_2904BE8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904BF0u; SPILL(); f_2904640(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2904BFE:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2904C20;
    goto L_2904C08;
L_2904C08:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904C10u; SPILL(); f_29045D0(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ecx)));
L_2904C20:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2904C6A;
    goto L_2904C26;
L_2904C26:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904C2Eu; SPILL(); f_29045D0(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904C39u; SPILL(); f_2904640(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2904C55;
    goto L_2904C41;
L_2904C41:
    esp -= 4; M32(esp) = 0x2904C46u; SPILL(); f_29045D0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)edi)));
    goto L_2904C6E;
L_2904C55:
    esp -= 4; M32(esp) = 0x2904C5Au; SPILL(); f_29045D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(edx + ecx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2904C6E;
L_2904C6A:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2904C6E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2904C8F;
    goto L_2904C84;
L_2904C84:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax + ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2904C8F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2904CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2904CA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2904CB1u; SPILL(); f_2904640(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904CBCu; SPILL(); f_29046A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2904CDDu; SPILL(); f_29046A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2904CFD;
    goto L_2904CE7;
L_2904CE7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904CEFu; SPILL(); f_29046A0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2904CFD:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2904D1F;
    goto L_2904D07;
L_2904D07:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904D0Fu; SPILL(); f_29045D0(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ecx)));
L_2904D1F:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2904D69;
    goto L_2904D25;
L_2904D25:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904D2Du; SPILL(); f_29045D0(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904D38u; SPILL(); f_29046A0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2904D55;
    goto L_2904D40;
L_2904D40:
    esp -= 4; M32(esp) = 0x2904D45u; SPILL(); f_29045D0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2904D6D;
L_2904D55:
    esp -= 4; M32(esp) = 0x2904D5Au; SPILL(); f_29045D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)edi)));
    goto L_2904D6D;
L_2904D69:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2904D6D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2904D8F;
    goto L_2904D84;
L_2904D84:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax + ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2904D8F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2904DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2904DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2904DB1u; SPILL(); f_2904360(c); RELOAD();
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904DBDu; SPILL(); f_2904360(c); RELOAD();
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    ecx = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)((uint32_t)(ecx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax + 0x2u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2904DE3u; SPILL(); f_2904360(c); RELOAD();
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    if (f.zf) goto L_2904E09;
    goto L_2904DED;
L_2904DED:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904DF5u; SPILL(); f_2904360(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS16((uint32_t)(edx + ecx*4 + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2904E09:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2904E32;
    goto L_2904E13;
L_2904E13:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904E1Bu; SPILL(); f_2904360(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ecx)));
L_2904E32:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2904E8B;
    goto L_2904E38;
L_2904E38:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904E40u; SPILL(); f_2904360(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904E4Cu; SPILL(); f_2904360(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_2904E6F;
    goto L_2904E54;
L_2904E54:
    esp -= 4; M32(esp) = 0x2904E59u; SPILL(); f_2904360(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS16((uint32_t)(edx + ecx*4), (uint16_t)(((uint16_t)ebx)));
    goto L_2904E8F;
L_2904E6F:
    esp -= 4; M32(esp) = 0x2904E74u; SPILL(); f_2904360(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS16((uint32_t)(edx + ecx*4 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    goto L_2904E8F;
L_2904E8B:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)ebx)));
L_2904E8F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*4), (uint16_t)(((uint16_t)edi)));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2904EB6;
    goto L_2904EAB;
L_2904EAB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2904EB6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2904EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2904EC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2904ED1u; SPILL(); f_2904360(c); RELOAD();
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904EDCu; SPILL(); f_2904360(c); RELOAD();
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    ecx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(ecx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(eax + ecx), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2904F02u; SPILL(); f_2904360(c); RELOAD();
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)edx), &f);
    if (f.zf) goto L_2904F2A;
    goto L_2904F0D;
L_2904F0D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904F15u; SPILL(); f_2904360(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS16((uint32_t)(edx + ecx*4 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2904F2A:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2904F53;
    goto L_2904F34;
L_2904F34:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904F3Cu; SPILL(); f_2904360(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ecx)));
L_2904F53:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2904FAD;
    goto L_2904F59;
L_2904F59:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904F61u; SPILL(); f_2904360(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2904F6Du; SPILL(); f_2904360(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2904F92;
    goto L_2904F76;
L_2904F76:
    esp -= 4; M32(esp) = 0x2904F7Bu; SPILL(); f_2904360(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS16((uint32_t)(edx + ecx*4 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2904FB1;
L_2904F92:
    esp -= 4; M32(esp) = 0x2904F97u; SPILL(); f_2904360(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS16((uint32_t)(edx + ecx*4), (uint16_t)(((uint16_t)edi)));
    goto L_2904FB1;
L_2904FAD:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2904FB1:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*4 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2904FD9;
    goto L_2904FCE;
L_2904FCE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2904FD9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2905010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2905010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2905103;
    goto L_2905029;
L_2905029:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_2905030:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)((uint32_t)(eax + eax*4));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290504Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2905096;
    goto L_2905053;
L_2905053:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A27020u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905077;
    goto L_290505C;
L_290505C:
    TS32((uint32_t)(0x2A27020u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A27020u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2A27018u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A2701Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_2905077:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_290508C;
    goto L_2905081;
L_2905081:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_29050EB;
L_290508C:
    eax = (uint32_t)((uint32_t)0x2A27018u);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_29050EB;
L_2905096:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29050A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29050F9;
    goto L_29050AD;
L_29050AD:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A27020u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29050D1;
    goto L_29050B6;
L_29050B6:
    TS32((uint32_t)(0x2A27020u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A27020u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2A27018u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A2701Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_29050D1:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_29050E2;
    goto L_29050DB;
L_29050DB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_29050E7;
L_29050E2:
    eax = (uint32_t)((uint32_t)0x2A27018u);
L_29050E7:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_29050EB:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2905030;
    goto L_29050F9;
L_29050F9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2905103:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2905110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2905110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_29051BF;
    goto L_2905129;
L_2905129:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_29051B7;
    goto L_2905140;
L_2905140:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2905141:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2905187;
    goto L_2905148;
L_2905148:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2905187;
    goto L_290514D;
L_290514D:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_2905187;
    goto L_2905152;
L_2905152:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290515Du; SPILL(); f_2904640(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2905187;
    goto L_2905167;
L_2905167:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)(ebx + ebx*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_2905187:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_29051B6;
    goto L_2905190;
L_2905190:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_29051A3;
    goto L_290519B;
L_290519B:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_29051A8;
    goto L_29051A3;
L_29051A3:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_29051A8:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2905141;
    goto L_29051B6;
L_29051B6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29051B7:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_29051BF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2905260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2905260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2905357;
    goto L_2905279;
L_2905279:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_2905280:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)((uint32_t)(eax*8));
    esi = (uint32_t)(sub32(esi, eax, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29052A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29052EA;
    goto L_29052A7;
L_29052A7:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A2702Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29052CB;
    goto L_29052B0;
L_29052B0:
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A2702Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2A27024u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A27028u), (uint32_t)((uint32_t)0x1FFFFu));
L_29052CB:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_29052E0;
    goto L_29052D5;
L_29052D5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_290533F;
L_29052E0:
    eax = (uint32_t)((uint32_t)0x2A27024u);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_290533F;
L_29052EA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29052FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290534D;
    goto L_2905301;
L_2905301:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A2702Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905325;
    goto L_290530A;
L_290530A:
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A2702Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2A27024u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A27028u), (uint32_t)((uint32_t)0x1FFFFu));
L_2905325:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2905336;
    goto L_290532F;
L_290532F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_290533B;
L_2905336:
    eax = (uint32_t)((uint32_t)0x2A27024u);
L_290533B:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_290533F:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2905280;
    goto L_290534D;
L_290534D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2905357:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2905360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2905360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2905413;
    goto L_2905379;
L_2905379:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_290540B;
    goto L_2905390;
L_2905390:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2905391:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_29053DB;
    goto L_2905398;
L_2905398:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_29053DB;
    goto L_290539D;
L_290539D:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_29053DB;
    goto L_29053A2;
L_29053A2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29053ADu; SPILL(); f_2904360(c); RELOAD();
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29053DB;
    goto L_29053B7;
L_29053B7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)(ebx*8));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(eax + edx + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_29053DB:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_290540A;
    goto L_29053E4;
L_29053E4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_29053F7;
    goto L_29053EF;
L_29053EF:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_29053FC;
    goto L_29053F7;
L_29053F7:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_29053FC:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2905391;
    goto L_290540A;
L_290540A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_290540B:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2905413:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2905420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2905420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_29059AC;
    goto L_2905435;
L_2905435:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2905436:
    eax = (uint32_t)(TL32((uint32_t)(0x2A27020u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_290545B;
    goto L_290543F;
L_290543F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A27020u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A27018u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A2701Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_290545B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2905473;
    goto L_2905465;
L_2905465:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_2905478;
L_2905473:
    ecx = (uint32_t)((uint32_t)0x2A27018u);
L_2905478:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29054AE;
    goto L_2905480;
L_2905480:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27018u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A2701Au), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A2701Cu), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A27020u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A2701Eu), (uint16_t)(((uint16_t)edx)));
L_29054AE:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_29054C3;
    goto L_29054B8;
L_29054B8:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_29054C8;
L_29054C3:
    ecx = (uint32_t)((uint32_t)0x2A27018u);
L_29054C8:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_29059AB;
    goto L_29054D3;
L_29054D3:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29054F3;
    goto L_29054D7;
L_29054D7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A27020u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A27018u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A2701Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_29054F3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_290550B;
    goto L_29054FD;
L_29054FD:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_2905510;
L_290550B:
    ecx = (uint32_t)((uint32_t)0x2A27018u);
L_2905510:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905537;
    goto L_290551B;
L_290551B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A27020u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A27018u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A2701Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_2905537:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_290554F;
    goto L_2905541;
L_2905541:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_2905554;
L_290554F:
    ecx = (uint32_t)((uint32_t)0x2A27018u);
L_2905554:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_290558A;
    goto L_290555C;
L_290555C:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27018u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A2701Au), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A2701Cu), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A27020u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A2701Eu), (uint16_t)(((uint16_t)edx)));
L_290558A:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_29055A2;
    goto L_2905594;
L_2905594:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    goto L_29055A7;
L_29055A2:
    edx = (uint32_t)((uint32_t)0x2A27018u);
L_29055A7:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29055DD;
    goto L_29055AF;
L_29055AF:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27018u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A2701Au), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A2701Cu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A27020u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A2701Eu), (uint16_t)(((uint16_t)ebx)));
L_29055DD:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_29055F2;
    goto L_29055E7;
L_29055E7:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    goto L_29055F7;
L_29055F2:
    edx = (uint32_t)((uint32_t)0x2A27018u);
L_29055F7:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_29057C6;
    goto L_2905600;
L_2905600:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905632;
    goto L_2905604;
L_2905604:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27018u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A2701Au), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A2701Cu), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A27020u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A2701Eu), (uint16_t)(((uint16_t)edx)));
L_2905632:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2905649;
    goto L_290563C;
L_290563C:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    goto L_290564E;
L_2905649:
    edx = (uint32_t)((uint32_t)0x2A27018u);
L_290564E:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905687;
    goto L_2905659;
L_2905659:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27018u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A2701Au), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A2701Cu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A27020u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A2701Eu), (uint16_t)(((uint16_t)ebx)));
L_2905687:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_29056A2;
    goto L_2905691;
L_2905691:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    ebx = (uint32_t)((uint32_t)(ebx + edx*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_29056A7;
L_29056A2:
    ebx = (uint32_t)((uint32_t)0x2A27018u);
L_29056A7:
    (void)sub16(TL16((uint32_t)(ebx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_29056C9;
    goto L_29056AE;
L_29056AE:
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + eax*8 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(((uint16_t)edx));
    goto L_2905884;
L_29056C9:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29056FB;
    goto L_29056CD;
L_29056CD:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27018u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A2701Au), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A2701Cu), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A27020u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A2701Eu), (uint16_t)(((uint16_t)edx)));
L_29056FB:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2905719;
    goto L_2905708;
L_2905708:
    edx = (uint32_t)(((uint16_t)ebx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_290571E;
L_2905719:
    edx = (uint32_t)((uint32_t)0x2A27018u);
L_290571E:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905750;
    goto L_2905726;
L_2905726:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A27020u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27018u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2A2701Au), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2A2701Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x2A2701Eu), (uint16_t)(((uint16_t)eax)));
L_2905750:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2905767;
    goto L_290575A;
L_290575A:
    eax = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_290576C;
L_2905767:
    eax = (uint32_t)((uint32_t)0x2A27018u);
L_290576C:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2905796;
    goto L_2905772;
L_2905772:
    ebx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2905780u; SPILL(); f_2904BA0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2905788u; SPILL(); f_29045D0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2905793u; SPILL(); f_29045D0(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_2905796:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x29057C1u; SPILL(); f_2904CA0(c); RELOAD();
    goto L_29059A1;
L_29057C6:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29057F8;
    goto L_29057CA;
L_29057CA:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27018u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A2701Au), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A2701Cu), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A27020u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A2701Eu), (uint16_t)(((uint16_t)edx)));
L_29057F8:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_290580F;
    goto L_2905802;
L_2905802:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    goto L_2905814;
L_290580F:
    edx = (uint32_t)((uint32_t)0x2A27018u);
L_2905814:
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905849;
    goto L_290581B;
L_290581B:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27018u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A2701Au), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A2701Cu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A27020u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A2701Eu), (uint16_t)(((uint16_t)ebx)));
L_2905849:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2905863;
    goto L_2905853;
L_2905853:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(edx);
    edi = (uint32_t)((uint32_t)(edi + edi*4));
    ebx = (uint32_t)((uint32_t)(ebx + edi*8));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_2905868;
L_2905863:
    ebx = (uint32_t)((uint32_t)0x2A27018u);
L_2905868:
    (void)sub16(TL16((uint32_t)(ebx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_29058AA;
    goto L_290586F;
L_290586F:
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + eax*8 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(edx);
L_2905884:
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(ecx);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    goto L_29059A1;
L_29058AA:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29058DC;
    goto L_29058AE;
L_29058AE:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27018u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A2701Au), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A2701Cu), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A27020u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A2701Eu), (uint16_t)(((uint16_t)edx)));
L_29058DC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_29058FA;
    goto L_29058E9;
L_29058E9:
    edx = (uint32_t)(((uint16_t)ebx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_29058FF;
L_29058FA:
    edx = (uint32_t)((uint32_t)0x2A27018u);
L_29058FF:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905931;
    goto L_2905907;
L_2905907:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A27020u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27018u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2A2701Au), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2A2701Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x2A2701Eu), (uint16_t)(((uint16_t)eax)));
L_2905931:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2905948;
    goto L_290593B;
L_290593B:
    eax = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_290594D;
L_2905948:
    eax = (uint32_t)((uint32_t)0x2A27018u);
L_290594D:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2905976;
    goto L_2905952;
L_2905952:
    ebx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2905960u; SPILL(); f_2904CA0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2905968u; SPILL(); f_29045D0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2905973u; SPILL(); f_29045D0(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_2905976:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x29059A1u; SPILL(); f_2904BA0(c); RELOAD();
L_29059A1:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_2905436;
    goto L_29059AB;
L_29059AB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_29059AC:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(edx + ecx*8 + 0x6u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29059D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29059D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2905FE4;
    goto L_29059E5;
L_29059E5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_29059E6:
    eax = (uint32_t)(TL32((uint32_t)(0x2A2702Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905A0B;
    goto L_29059EF;
L_29059EF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2A27024u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A27028u), (uint32_t)((uint32_t)0x1FFFFu));
L_2905A0B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2905A29;
    goto L_2905A15;
L_2905A15:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2905A2E;
L_2905A29:
    ecx = (uint32_t)((uint32_t)0x2A27024u);
L_2905A2E:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905A64;
    goto L_2905A36;
L_2905A36:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27024u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A27026u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A27028u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x2A2702Au), (uint16_t)(((uint16_t)edx)));
L_2905A64:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2905A7F;
    goto L_2905A6E;
L_2905A6E:
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2905A84;
L_2905A7F:
    ecx = (uint32_t)((uint32_t)0x2A27024u);
L_2905A84:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2905FE3;
    goto L_2905A8F;
L_2905A8F:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905AAF;
    goto L_2905A93;
L_2905A93:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2A27024u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A27028u), (uint32_t)((uint32_t)0x1FFFFu));
L_2905AAF:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2905ACD;
    goto L_2905AB9;
L_2905AB9:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2905AD2;
L_2905ACD:
    ecx = (uint32_t)((uint32_t)0x2A27024u);
L_2905AD2:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905AF9;
    goto L_2905ADD;
L_2905ADD:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2A27024u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A27028u), (uint32_t)((uint32_t)0x1FFFFu));
L_2905AF9:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2905B17;
    goto L_2905B03;
L_2905B03:
    ecx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2905B1C;
L_2905B17:
    ecx = (uint32_t)((uint32_t)0x2A27024u);
L_2905B1C:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905B52;
    goto L_2905B24;
L_2905B24:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27024u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A27026u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A27028u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x2A2702Au), (uint16_t)(((uint16_t)edx)));
L_2905B52:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2905B70;
    goto L_2905B5C;
L_2905B5C:
    edx = (uint32_t)(((uint16_t)edi));
    ebx = (uint32_t)((uint32_t)(edx*8));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + ebx*4));
    goto L_2905B75;
L_2905B70:
    edx = (uint32_t)((uint32_t)0x2A27024u);
L_2905B75:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905BAB;
    goto L_2905B7D;
L_2905B7D:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27024u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A27026u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A27028u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x2A2702Au), (uint16_t)(((uint16_t)ebx)));
L_2905BAB:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2905BC6;
    goto L_2905BB5;
L_2905BB5:
    ebx = (uint32_t)((uint32_t)(edx*8));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + ebx*4));
    goto L_2905BCB;
L_2905BC6:
    edx = (uint32_t)((uint32_t)0x2A27024u);
L_2905BCB:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_2905DC6;
    goto L_2905BD4;
L_2905BD4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905C06;
    goto L_2905BD8;
L_2905BD8:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27024u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A27026u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A27028u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x2A2702Au), (uint16_t)(((uint16_t)edx)));
L_2905C06:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2905C23;
    goto L_2905C10;
L_2905C10:
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(edx*8));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + ebx*4));
    goto L_2905C28;
L_2905C23:
    edx = (uint32_t)((uint32_t)0x2A27024u);
L_2905C28:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905C61;
    goto L_2905C33;
L_2905C33:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27024u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A27026u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A27028u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x2A2702Au), (uint16_t)(((uint16_t)ebx)));
L_2905C61:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2905C82;
    goto L_2905C6B;
L_2905C6B:
    edx = (uint32_t)(((uint16_t)edx));
    ebx = (uint32_t)((uint32_t)(edx*8));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)(edx + ebx*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_2905C87;
L_2905C82:
    ebx = (uint32_t)((uint32_t)0x2A27024u);
L_2905C87:
    (void)sub16(TL16((uint32_t)(ebx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2905CAF;
    goto L_2905C8E;
L_2905C8E:
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)((uint32_t)(eax*8));
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edi*4 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(((uint16_t)edx));
    goto L_2905E96;
L_2905CAF:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905CE1;
    goto L_2905CB3;
L_2905CB3:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27024u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A27026u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A27028u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x2A2702Au), (uint16_t)(((uint16_t)edx)));
L_2905CE1:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2905D05;
    goto L_2905CEE;
L_2905CEE:
    edx = (uint32_t)(((uint16_t)ebx));
    ebx = (uint32_t)((uint32_t)(edx*8));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + ebx*4));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_2905D0A;
L_2905D05:
    edx = (uint32_t)((uint32_t)0x2A27024u);
L_2905D0A:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905D3C;
    goto L_2905D12;
L_2905D12:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27024u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2A27026u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2A27028u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x2A2702Au), (uint16_t)(((uint16_t)eax)));
L_2905D3C:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2905D59;
    goto L_2905D46;
L_2905D46:
    eax = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2905D5E;
L_2905D59:
    eax = (uint32_t)((uint32_t)0x2A27024u);
L_2905D5E:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2905D8A;
    goto L_2905D64;
L_2905D64:
    ebx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2905D72u; SPILL(); f_2904DA0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2905D7Au; SPILL(); f_2904360(c); RELOAD();
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2905D86u; SPILL(); f_2904360(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_2905D8A:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x2905DC1u; SPILL(); f_2904EC0(c); RELOAD();
    goto L_2905FD9;
L_2905DC6:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905DF8;
    goto L_2905DCA;
L_2905DCA:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27024u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A27026u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A27028u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x2A2702Au), (uint16_t)(((uint16_t)edx)));
L_2905DF8:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2905E15;
    goto L_2905E02;
L_2905E02:
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(edx*8));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + ebx*4));
    goto L_2905E1A;
L_2905E15:
    edx = (uint32_t)((uint32_t)0x2A27024u);
L_2905E1A:
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905E4F;
    goto L_2905E21;
L_2905E21:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27024u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A27026u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A27028u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x2A2702Au), (uint16_t)(((uint16_t)ebx)));
L_2905E4F:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2905E6F;
    goto L_2905E59;
L_2905E59:
    edi = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)(edi*8));
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)(edi + ebx*4));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_2905E74;
L_2905E6F:
    ebx = (uint32_t)((uint32_t)0x2A27024u);
L_2905E74:
    (void)sub16(TL16((uint32_t)(ebx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2905EC8;
    goto L_2905E7B;
L_2905E7B:
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)((uint32_t)(eax*8));
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edi*4 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(edx);
L_2905E96:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(ecx);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    goto L_2905FD9;
L_2905EC8:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905EFA;
    goto L_2905ECC;
L_2905ECC:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27024u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A27026u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A27028u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x2A2702Au), (uint16_t)(((uint16_t)edx)));
L_2905EFA:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2905F1E;
    goto L_2905F07;
L_2905F07:
    edx = (uint32_t)(((uint16_t)ebx));
    ebx = (uint32_t)((uint32_t)(edx*8));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + ebx*4));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_2905F23;
L_2905F1E:
    edx = (uint32_t)((uint32_t)0x2A27024u);
L_2905F23:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2905F55;
    goto L_2905F2B;
L_2905F2B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A2702Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A27024u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2A27026u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2A27028u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x2A2702Au), (uint16_t)(((uint16_t)eax)));
L_2905F55:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2905F72;
    goto L_2905F5F;
L_2905F5F:
    eax = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2905F77;
L_2905F72:
    eax = (uint32_t)((uint32_t)0x2A27024u);
L_2905F77:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2905FA2;
    goto L_2905F7C;
L_2905F7C:
    ebx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2905F8Au; SPILL(); f_2904EC0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2905F92u; SPILL(); f_2904360(c); RELOAD();
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2905F9Eu; SPILL(); f_2904360(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_2905FA2:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x2905FD9u; SPILL(); f_2904DA0(c); RELOAD();
L_2905FD9:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_29059E6;
    goto L_2905FE3;
L_2905FE3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2905FE4:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(edx + ecx*4 + 0x6u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2906010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2906010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BBFFBu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2906044u; SPILL(); f_2905110(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_290606F;
    goto L_2906052;
L_2906052:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_290606C;
    goto L_2906059;
L_2906059:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2906069u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_290606C:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_290606F:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_29060A1;
    goto L_2906084;
L_2906084:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_290609E;
    goto L_290608B;
L_290608B:
    edx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290609Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_290609E:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_29060A1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29060C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29060C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_29060DE;
    goto L_29060D1;
L_29060D1:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29060DEu; SPILL(); f_2904470(c); RELOAD();
L_29060DE:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2906108;
    goto L_29060F0;
L_29060F0:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2906105u; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2906108:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2906110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2906110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC02Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2906144u; SPILL(); f_2905360(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_290616F;
    goto L_2906152;
L_2906152:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_290616C;
    goto L_2906159;
L_2906159:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2906169u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_290616C:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_290616F:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_29061A1;
    goto L_2906184;
L_2906184:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_290619E;
    goto L_290618B;
L_290618B:
    edx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290619Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_290619E:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_29061A1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29061C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29061C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2906228;
    goto L_29061F8;
L_29061F8:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    if (f.zf) goto L_2906217;
    goto L_2906207;
L_2906207:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x2906211u; SPILL(); f_2905420(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2906217:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x2906222u; SPILL(); f_2905420(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2906228:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x2906232u; SPILL(); f_2905420(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2906240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2906240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)esi));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_29062B4;
    goto L_290627E;
L_290627E:
    eax = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    if (f.zf) goto L_29062A3;
    goto L_2906293;
L_2906293:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*4), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x290629Du; SPILL(); f_29059D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_29062A3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*4 + 0x2u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x29062AEu; SPILL(); f_29059D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_29062B4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x29062BEu; SPILL(); f_29059D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_29063A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29063A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x400u));
    esp -= 4; M32(esp) = 0x29063AFu; SPILL(); f_2905110(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x428u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)(esi + 0x444u));
    TS32((uint32_t)(esi + 0x430u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x434u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x438u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x43Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x440u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x29063E5u; SPILL(); f_2905360(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x444u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29063F8;
    goto L_29063EE;
L_29063EE:
    TS32((uint32_t)(esi + 0x444u), (uint32_t)((uint32_t)0x29042C0u));
L_29063F8:
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_2906400:
    eax = (uint32_t)(TL32((uint32_t)(esi + edi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2906409u; SPILL(); f_2915560(c); RELOAD();
    TS32((uint32_t)(esi + edi*4), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x100u, &f);
    if (f.cf) goto L_2906400;
    goto L_290641C;
L_290641C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2906420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2906420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edx);
    edi = (uint32_t)(logic32(0, &f));
    goto L_2906460;
L_2906460:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(edi*4 + 0x2A22054u)), &f);
    if ((f.sf != f.of)) goto L_2906479;
    goto L_290646C;
L_290646C:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2906460;
    goto L_2906472;
L_2906472:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2906627;
L_2906479:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2906484;
    goto L_290647D;
L_290647D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2906627;
L_2906484:
    eax = (uint32_t)(TL32((uint32_t)(ecx + edi*4 + 0x430u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_29064F8;
    goto L_2906492;
L_2906492:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x41Cu, &f));
    if (!TL32((uint32_t)(ecx))) goto L_29064F8;
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    (void)sub32(ebx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_29064CA;
    goto L_29064B1;
L_29064B1:
    ebx = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x6u)));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0xEu), (uint16_t)(add16(TL16((uint32_t)(eax + 0xEu)), ((uint16_t)ecx), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS16((uint32_t)(eax + 0xCu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x6u), (uint16_t)(((uint16_t)ecx)));
    goto L_29064CD;
L_29064CA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_29064CD:
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0x6u)));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_29064D7;
    goto L_29064D5;
L_29064D5:
    ecx = (uint32_t)(edx);
L_29064D7:
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0xEu)));
    TS16((uint32_t)(eax + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0xAu)));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)sub32(edx, eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29065F2;
    goto L_29064F5;
L_29064F5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_29064F8:
    ebx = (uint32_t)((uint32_t)(ecx + 0x41Cu));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2906508u; SPILL(); f_29060C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebx)), &f));
    TS32((uint32_t)(ecx + edi*4 + 0x430u), (uint32_t)(eax));
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2906520:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A28560u);
    esp -= 4; M32(esp) = 0x290652Cu; SPILL(); f_2908450(c); RELOAD();
    TS16((uint32_t)(esi + ebx*2), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_2906520;
    goto L_2906536;
L_2906536:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi*4 + 0x2A22054u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(esi + 0x4u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(0x2A27030u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE528u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x1000100u));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)ecx)));
    esp -= 4; M32(esp) = 0x2906570u; SPILL(); f_29415E0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0xAu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x13Cu)));
    TS32((uint32_t)(0x2A27030u), (uint32_t)(inc32(TL32((uint32_t)(0x2A27030u)), &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = 0xC0B0Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE518u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29065A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29065B1u; SPILL(); f_29040C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29065BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0x40000u);
    esp -= 4; M32(esp) = 0x29065C4u; SPILL(); f_29A1AF0(c); RELOAD();
    edi = (uint32_t)(esp);
    { uint32_t v_ = 0x40000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29065D3u; SPILL(); f_29410D0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0xAu)));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A28560u);
    esp -= 4; M32(esp) = 0x29065EFu; SPILL(); f_2909A60(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
L_29065F2:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0xEu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0xAu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    TS16((uint32_t)(eax + 0xCu), (uint16_t)(((uint16_t)ebx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_2906627:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2906637u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_2906640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2906640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC0BAu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x400u), (uint32_t)((uint32_t)0x2904070u));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x404u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x408u), (uint32_t)((uint32_t)0x100u));
    TS32((uint32_t)(esi + 0x40Cu), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x2800u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290669Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x404u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x404u)));
    TS32((uint32_t)(esi + 0x410u), (uint32_t)((uint32_t)0xFFFFu));
    TS32((uint32_t)(esi + 0x414u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x418u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0x41Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x420u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x424u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x428u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x42Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x444u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x448u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x44Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x450u), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x448u)));
    TS32((uint32_t)(esi + 0x454u), (uint32_t)((uint32_t)0xFFFFu));
    TS32((uint32_t)(esi + 0x458u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x45Cu), (uint32_t)(eax));
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    esp -= 4; M32(esp) = 0x290672Eu; SPILL(); f_29410D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2906738u; SPILL(); f_29063A0(c); RELOAD();
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2906750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2906750:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x290676Cu; SPILL(); f_2904710(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2906773u; SPILL(); f_2904990(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2906786u; SPILL(); f_29061C0(c); RELOAD();
    TS16((uint32_t)(edi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(edi + 0x12u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    edi = (uint32_t)((uint32_t)(edx + ecx*8 + 0x8u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_29067A1;
    goto L_290679A;
L_290679A:
    ecx = (uint32_t)((uint32_t)0x8u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
L_29067A1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29067B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29067B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29067CCu; SPILL(); f_2904860(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29067D3u; SPILL(); f_2904A90(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29067E6u; SPILL(); f_2906240(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4 + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_290681F;
    goto L_2906800;
L_2906800:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
L_290681F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2906830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2906830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1B8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFEA8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFEB4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFE70u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE68u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2906895;
    goto L_2906880;
L_2906880:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A28560u);
    esp -= 4; M32(esp) = 0x290688Bu; SPILL(); f_29086D0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
L_2906895:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_29068A7;
    goto L_290689B;
L_290689B:
    M32((uint32_t)(ebp + 0xFFFFFE84u)) = (uint32_t)((uint32_t)0x1u);
    goto L_29068B7;
L_29068A7:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFE84u)) = (uint32_t)(ecx);
L_29068B7:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_29068C1;
    goto L_29068BB;
L_29068BB:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_29068C1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29068C7u; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29068CEu; SPILL(); f_2916320(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2906AB1;
    goto L_29068D6;
L_29068D6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.zf || f.sf != f.of)) goto L_29068E7;
    goto L_29068E0;
L_29068E0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_290712A;
L_29068E7:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2907128;
    goto L_29068F7;
L_29068F7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE90u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)0x2A27040u);
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(eax);
    goto L_2906926;
L_2906920:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
L_2906926:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE68u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + esi*2)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2906937u; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x290693Eu; SPILL(); f_29161D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE80u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29068E0;
    goto L_2906948;
L_2906948:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEACu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE68u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL16((uint32_t)(edx + esi*2)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2906976u; SPILL(); f_2915890(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB4u)));
    M32((uint32_t)(ebx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEACu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE7Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32((uint32_t)(ebx)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE78u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x444u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x29069C1u; SPILL(); f_2905260(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_2906A56;
    goto L_29069D0;
L_29069D0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x444u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29069EEu; SPILL(); f_29067B0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x448u)));
    edx = (uint32_t)((uint32_t)(ecx + edx*4 + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFEB0u)) = (uint32_t)(edx);
    esi = (uint32_t)(logic32(0, &f));
L_2906A14:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A28560u);
    esp -= 4; M32(esp) = 0x2906A20u; SPILL(); f_2908450(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB0u)));
    TS16((uint32_t)(ecx + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_2906A14;
    goto L_2906A30;
L_2906A30:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE80u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2906A3Du; SPILL(); f_2915950(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2906A50u; SPILL(); f_29040C0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
L_2906A56:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE98u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFF8u));
    TS32((uint32_t)(edx + ecx), (uint32_t)(eax));
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE84u)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x448u)));
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + edx*2 + 0xCu)));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)(ecx);
    (void)sub32(esi, M32((uint32_t)(ebp + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_2906920;
    goto L_2906AAC;
L_2906AAC:
    goto L_2907128;
L_2906AB1:
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2906ABBu; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2906AC2u; SPILL(); f_29161D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE9Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29068E0;
    goto L_2906AD0;
L_2906AD0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x2906AE3u; SPILL(); f_29A1AF0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax*4 + 0xFu));
    ebx = (uint32_t)(esp);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2906AFDu; SPILL(); f_29A1AF0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFE5Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE8Cu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFEB0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint32_t)(edx);
    (void)sub32(esi, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2907128;
    goto L_2906B27;
L_2906B27:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE90u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA8u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)(eax);
    goto L_2906B66;
L_2906B60:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
L_2906B66:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE68u)));
    ebx = (uint32_t)(TL16((uint32_t)(ecx + edx*2)));
    edx = (uint32_t)((uint32_t)0x100u);
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.cf) goto L_2906BEA;
    goto L_2906B80;
L_2906B80:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_2906BEA;
    goto L_2906B84;
L_2906B84:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2906BD0;
    goto L_2906B91;
L_2906B91:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2906B98u; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2906B9Fu; SPILL(); f_29161D0(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE9Cu)), eax, &f);
    if (!f.zf) goto L_29068E0;
    goto L_2906BAB;
L_2906BAB:
    { uint32_t v_ = 0x1800u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2906BB5u; SPILL(); f_2915540(c); RELOAD();
    { uint32_t v_ = 0x1800u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2906BC4u; SPILL(); f_29A1E40(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ecx + edi*4), (uint32_t)(esi));
L_2906BD0:
    eax = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(esi + edx*8));
    M32((uint32_t)(ebp + 0xFFFFFEA8u)) = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(ecx + 0x4u));
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    goto L_2906C9D;
L_2906BEA:
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x400u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2906C08u; SPILL(); f_2905010(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(esi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2906C2E;
    goto L_2906C11;
L_2906C11:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2906C2E;
    goto L_2906C16;
L_2906C16:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(ebx + 0x16u)), &f);
    if ((!f.cf && !f.zf)) goto L_2906C2E;
    goto L_2906C1C;
L_2906C1C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2906C24u; SPILL(); f_2904640(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2906C73;
    goto L_2906C2E;
L_2906C2E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2906C3Bu; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2906C42u; SPILL(); f_29161D0(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE9Cu)), eax, &f);
    if (!f.zf) goto L_29068E0;
    goto L_2906C4E;
L_2906C4E:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x2906C70u; SPILL(); f_2906750(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_2906C73:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA4u)));
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x404u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    esi = (uint32_t)((uint32_t)(eax + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFFEA8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, (uint32_t)0x24u, &f));
L_2906C9D:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)(eax);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2906E78;
    goto L_2906CB8;
L_2906CB8:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2906E78;
    goto L_2906CCA;
L_2906CCA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE9Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE58u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint16_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE80u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2906D01u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2906D11;
    goto L_2906D0C;
L_2906D0C:
    edi = (uint32_t)((uint32_t)0x1u);
L_2906D11:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE9Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2906D20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2906D32;
    goto L_2906D25;
L_2906D25:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2906D2Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    goto L_2906D37;
L_2906D32:
    ebx = (uint32_t)((uint32_t)0x1u);
L_2906D37:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE9Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Du, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2906D56;
    goto L_2906D48;
L_2906D48:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE58u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    edi = (uint32_t)(add32(edi, eax, &f));
L_2906D56:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE48u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2906D86u; SPILL(); f_2906420(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29068E0;
    goto L_2906D8E;
L_2906D8E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE90u)));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE98u)));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(edx));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFEA4u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    TS16((uint32_t)(ecx + 0xFFFFFFF8u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    eax = (uint32_t)((uint32_t)(edx*4));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(edi));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(edx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEB0u)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2906DEF;
    goto L_2906DE9;
L_2906DE9:
    M32((uint32_t)(ebp + 0xFFFFFEB0u)) = (uint32_t)(eax);
L_2906DEF:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFE60u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFE90u)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE90u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ST(0) = ST(0) / ST(1);
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint32_t)(ecx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE98u)));
    M32((uint32_t)(ebp + 0xFFFFFE8Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE8Cu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xCu, &f));
    edx = (uint32_t)(add32(edx, ebx, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE80u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFE48u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFE98u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFEA4u)));
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA8u)));
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFEA4u)));
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esi + 0xCu)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    ecx = (uint32_t)(edx);
L_2906E78:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE84u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x41Cu)));
    eax = edx ? (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + eax*2))) : 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEACu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE4Cu)));
    TS32((uint32_t)(edx + ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE88u)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2906EB8;
    goto L_2906EAE;
L_2906EAE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_2906EB8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE7Cu)));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = (uint32_t)(ecx);
    (void)sub32(edx, M32((uint32_t)(ebp + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_2906B60;
    goto L_2906ED7;
L_2906ED7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE8Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2907128;
    goto L_2906EE5;
L_2906EE5:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A28074u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2906F81;
    goto L_2906EF5;
L_2906EF5:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x2906F00u; SPILL(); f_29A1AF0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE8Cu)));
    edi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)(edi);
    esi = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2906F49;
    goto L_2906F14;
L_2906F14:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA0u)));
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = (uint32_t)(eax);
L_2906F20:
    ebx = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2906F29u; SPILL(); f_29A1E03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2906F34;
    goto L_2906F30;
L_2906F30:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ebx)));
    goto L_2906F37;
L_2906F34:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x3Fu));
L_2906F37:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFEACu)), &f));
    if (!f.zf) goto L_2906F20;
    goto L_2906F43;
L_2906F43:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE88u)));
L_2906F49:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE9Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14u, &f));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x2906F5Au; SPILL(); f_29430A0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = 0x29BE554u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2906F74u; SPILL(); f_29042F0(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1CCu)); esp -= 4; M32(esp) = 0x2906F7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_2906F81:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB0u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xFu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x2906F9Cu; SPILL(); f_29A1AF0(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE8Cu)), (uint32_t)0x0u, &f);
    edi = (uint32_t)(esp);
    if ((f.zf || f.sf != f.of)) goto L_2907128;
    goto L_2906FAB;
L_2906FAB:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE8Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA0u)));
    M32((uint32_t)(ebp + 0xFFFFFEB0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_2906FD0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE88u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2906FDFu; SPILL(); f_29410D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2A22050u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_290700B;
    goto L_2906FEC;
L_2906FEC:
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C8u)); esp -= 4; M32(esp) = 0x2906FF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x29BE538u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2907000u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    TS32((uint32_t)(0x2A22050u), (uint32_t)(eax));
L_290700B:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2907099;
    goto L_2907014;
L_2907014:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)((uint32_t)(edx*4));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2907061;
    goto L_2907031;
L_2907031:
    ebx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(dec32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_2907040;
L_2907040:
    TS32((uint32_t)(edi + ecx*4), (uint32_t)((uint32_t)0xFF0000FFu));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFF0000FFu));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_2907040;
    goto L_2907055;
L_2907055:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA0u)));
L_2907061:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2907099;
    goto L_2907065;
L_2907065:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA0u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(edi + edx*4 + 0xFFFFFFFCu));
    goto L_2907080;
L_2907080:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xFF0000FFu));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0xFF0000FFu));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_2907080;
    goto L_2907093;
L_2907093:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB0u)));
L_2907099:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE9Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29070B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE84u)));
    edx = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x41Cu)));
    edx = ecx ? (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + edx*2))) : 0;
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A28560u);
    esp -= 4; M32(esp) = 0x29070D9u; SPILL(); f_290D910(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE84u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x41Cu)));
    eax = edx ? (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + eax*2))) : 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A28560u);
    esp -= 4; M32(esp) = 0x2907110u; SPILL(); f_2909AE0(c); RELOAD();
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFEACu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFEB0u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_2906FD0;
    goto L_2907128;
L_2907128:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_290712A:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFE3Cu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x290713Du; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_2907150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2907172u; SPILL(); f_2906830(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_2907180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x72u, &f);
    if ((f.sf != f.of)) goto L_2907192;
    goto L_290718B;
L_290718B:
    (void)sub32(eax, (uint32_t)0x131u, &f);
    if ((f.zf || f.sf != f.of)) goto L_290719E;
    goto L_2907192;
L_2907192:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFECEu, &f));
    (void)sub32(eax, (uint32_t)0x16Fu, &f);
    if ((!f.cf && !f.zf)) goto L_29071A5;
    goto L_290719E;
L_290719E:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29071A5:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29071B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29071B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(0x2A220A0u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    if (f.zf) goto L_29074DD;
    goto L_29071DC;
L_29071DC:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29071FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)sub32(esi, TL32((uint32_t)(0x2A280A8u)), &f);
    if (f.zf) goto L_2907226;
    goto L_2907205;
L_2907205:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x3EDu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A280A8u), (uint32_t)(esi));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2907226u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2907226:
    (void)sub32(edi, (uint32_t)0x10Du, &f);
    if ((!f.cf && !f.zf)) goto L_2907379;
    goto L_2907232;
L_2907232:
    if (f.zf) goto L_2907342;
    goto L_2907238;
L_2907238:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    (void)sub32(eax, (uint32_t)0xF6u, &f);
    if ((!f.cf && !f.zf)) goto L_29074DD;
    goto L_2907246;
L_2907246:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x2907524u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x290750Cu)); goto L_dispatch; }
L_2907254:
    { uint32_t v_ = 0xFFFFFFFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE194u)); esp -= 4; M32(esp) = 0x290725Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x29071B0u, &f);
    if (!f.zf) goto L_290727C;
    goto L_2907264;
L_2907264:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x67u);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290727Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290727C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x290728Bu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2907291:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x3E9u);
    goto L_2907425;
L_290729D:
    eax = (uint32_t)(TL32((uint32_t)(0x2A280A0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29072C4;
    goto L_29072B3;
L_29072B3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE190u)); esp -= 4; M32(esp) = 0x29072C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_29072C4:
    edi = (uint32_t)(((uint16_t)ebx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_29072F3;
    goto L_29072CB;
L_29072CB:
    ebx = (uint32_t)((uint32_t)0x3EBu);
L_29072D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x29072D9u; SPILL(); f_29155D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29072F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_29072D0;
    goto L_29072F3;
L_29072F3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2907303u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2907309:
    (void)sub8(TL8((uint32_t)(0x2A280A4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29074DD;
    goto L_2907316;
L_2907316:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x3EAu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    goto L_2907425;
L_2907325:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x3ECu);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290733Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_29074DD;
L_2907342:
    TS8((uint32_t)(0x2A280A4u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x3EEu);
L_2907350:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2907361u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2907361:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2907373u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2907379:
    (void)sub32(edi, (uint32_t)0x281u, &f);
    if ((!f.cf && !f.zf)) goto L_290743B;
    goto L_2907385;
L_2907385:
    if (f.zf) goto L_29074D6;
    goto L_290738B;
L_290738B:
    (void)sub32(edi, (uint32_t)0x209u, &f);
    if ((!f.cf && !f.zf)) goto L_29073F4;
    goto L_2907393;
L_2907393:
    (void)sub32(edi, (uint32_t)0x201u, &f);
    if (!f.cf) goto L_290740C;
    goto L_290739B;
L_290739B:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x10Eu, &f));
    if (f.zf) goto L_29073E1;
    goto L_29073A4;
L_29073A4:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_29074DD;
    goto L_29073AB;
L_29073AB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x3EFu);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29073C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x29073DBu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_29073E1:
    TS8((uint32_t)(0x2A280A4u), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x3F0u);
    goto L_2907350;
L_29073F4:
    (void)sub32(edi, (uint32_t)0x20Bu, &f);
    if (f.cf) goto L_29074DD;
    goto L_2907400;
L_2907400:
    (void)sub32(edi, (uint32_t)0x20Du, &f);
    if ((!f.cf && !f.zf)) goto L_29074DD;
    goto L_290740C;
L_290740C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x3E8u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
L_2907425:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2907436u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_29074DD;
L_290743B:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x282u, &f));
    if (f.zf) goto L_2907452;
    goto L_2907444;
L_2907444:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    if (!f.zf) goto L_29074DD;
    goto L_290744D;
L_290744D:
    goto L_290727C;
L_2907452:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFDu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_29074D6;
    goto L_290745A;
L_290745A:
    { jt_ = TL32((uint32_t)(eax*4 + 0x290761Cu)); goto L_dispatch; }
L_2907461:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x3F1u);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2907479u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2907361;
L_290747E:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x3F2u);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2907496u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_290727C;
L_290749B:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x3F3u);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29074B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_29074D6;
L_29074B5:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x3F4u);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29074CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_290727C;
    goto L_29074D6;
L_29074D6:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) & (uint32_t)0x3FFFFFF0u), &f));
L_29074DD:
    eax = (uint32_t)(TL32((uint32_t)(0x2A280A0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_290727C;
    goto L_29074EA;
L_29074EA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE190u)); esp -= 4; M32(esp) = 0x29074F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2907505u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x29071B0u: goto L_29071B0; case 0x29071DCu: goto L_29071DC; case 0x2907205u: goto L_2907205; case 0x2907226u: goto L_2907226; case 0x2907232u: goto L_2907232; case 0x2907238u: goto L_2907238; case 0x2907246u: goto L_2907246; case 0x2907254u: goto L_2907254; case 0x2907264u: goto L_2907264; case 0x290727Cu: goto L_290727C; case 0x2907291u: goto L_2907291; case 0x290729Du: goto L_290729D; case 0x29072B3u: goto L_29072B3; case 0x29072C4u: goto L_29072C4; case 0x29072CBu: goto L_29072CB; case 0x29072D0u: goto L_29072D0; case 0x29072F3u: goto L_29072F3; case 0x2907309u: goto L_2907309; case 0x2907316u: goto L_2907316; case 0x2907325u: goto L_2907325; case 0x2907342u: goto L_2907342; case 0x2907350u: goto L_2907350; case 0x2907361u: goto L_2907361; case 0x2907379u: goto L_2907379; case 0x2907385u: goto L_2907385; case 0x290738Bu: goto L_290738B; case 0x2907393u: goto L_2907393; case 0x290739Bu: goto L_290739B; case 0x29073A4u: goto L_29073A4; case 0x29073ABu: goto L_29073AB; case 0x29073E1u: goto L_29073E1; case 0x29073F4u: goto L_29073F4; case 0x2907400u: goto L_2907400; case 0x290740Cu: goto L_290740C; case 0x2907425u: goto L_2907425; case 0x290743Bu: goto L_290743B; case 0x2907444u: goto L_2907444; case 0x290744Du: goto L_290744D; case 0x2907452u: goto L_2907452; case 0x290745Au: goto L_290745A; case 0x2907461u: goto L_2907461; case 0x290747Eu: goto L_290747E; case 0x290749Bu: goto L_290749B; case 0x29074B5u: goto L_29074B5; case 0x29074D6u: goto L_29074D6; case 0x29074DDu: goto L_29074DD; case 0x29074EAu: goto L_29074EA; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2907254(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907254:
    { uint32_t v_ = 0xFFFFFFFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE194u)); esp -= 4; M32(esp) = 0x290725Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x29071B0u, &f);
    if (!f.zf) goto L_290727C;
    goto L_2907264;
L_2907264:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x67u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290727Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290727C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x290728Bu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2907291(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2907291;
L_290727C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x290728Bu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2907291:
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x3E9u));
    goto L_2907425;
L_2907425:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2907436u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_29074DD;
L_29074DD:
    eax = (uint32_t)(TL32((uint32_t)(0x2A280A0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_290727C;
    goto L_29074EA;
L_29074EA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE190u)); esp -= 4; M32(esp) = 0x29074F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2907505u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_290729D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290729D:
    eax = (uint32_t)(TL32((uint32_t)(0x2A280A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29072C4;
    goto L_29072B3;
L_29072B3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE190u)); esp -= 4; M32(esp) = 0x29072C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
L_29072C4:
    edi = (uint32_t)(((uint16_t)ebx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_29072F3;
    goto L_29072CB;
L_29072CB:
    ebx = (uint32_t)((uint32_t)0x3EBu);
L_29072D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x29072D9u; SPILL(); f_29155D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29072F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_29072D0;
    goto L_29072F3;
L_29072F3:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2907303u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2907309(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2907309;
L_290727C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x290728Bu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2907309:
    (void)sub8(TL8((uint32_t)(0x2A280A4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29074DD;
    goto L_2907316;
L_2907316:
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x3EAu));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(ebx));
    goto L_2907425;
L_2907425:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2907436u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_29074DD;
L_29074DD:
    eax = (uint32_t)(TL32((uint32_t)(0x2A280A0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_290727C;
    goto L_29074EA;
L_29074EA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE190u)); esp -= 4; M32(esp) = 0x29074F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2907505u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2907325(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2907325;
L_290727C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x290728Bu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2907325:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x3ECu));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290733Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_29074DD;
L_29074DD:
    eax = (uint32_t)(TL32((uint32_t)(0x2A280A0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_290727C;
    goto L_29074EA;
L_29074EA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE190u)); esp -= 4; M32(esp) = 0x29074F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2907505u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2907461(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2907461;
L_2907361:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2907373u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2907461:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x3F1u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2907479u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2907361;
}

void f_290747E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_290747E;
L_290727C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x290728Bu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_290747E:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x3F2u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2907496u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_290727C;
}

void f_290749B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_290749B;
L_290727C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x290728Bu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_290749B:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x3F3u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29074B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_29074D6;
L_29074D6:
    TS32((uint32_t)(ebp + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0x14u)) & (uint32_t)0x3FFFFFF0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x2A280A0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_290727C;
    goto L_29074EA;
L_29074EA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE190u)); esp -= 4; M32(esp) = 0x29074F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2907505u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_29074B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_29074B5;
L_290727C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x290728Bu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_29074B5:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x3F4u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29074CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_290727C;
    goto L_29074D6;
L_29074D6:
    TS32((uint32_t)(ebp + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0x14u)) & (uint32_t)0x3FFFFFF0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x2A280A0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_290727C;
    goto L_29074EA;
L_29074EA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE190u)); esp -= 4; M32(esp) = 0x29074F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2907505u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_29074DD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_29074DD;
L_290727C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x290728Bu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_29074DD:
    eax = (uint32_t)(TL32((uint32_t)(0x2A280A0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_290727C;
    goto L_29074EA;
L_29074EA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE190u)); esp -= 4; M32(esp) = 0x29074F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2907505u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_290750C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_290750C;
L_290727C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x290728Bu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_290749F:
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(ebx >> 8)), &f));
    ebp = (uint32_t)(inc32(ebp, &f));
    esp -= 4; M32(esp) = 0x29074A8u; SPILL(); f_290789B(c); RELOAD();
L_29074A7:
    TS8((uint32_t)(ebx + 0x48528B11u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x48528B11u)), ((uint8_t)ecx), &f)));
    { SPILL(); rt_call(c, 0x29074ADu); return; }
L_29074A8:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    goto L_29074B0;
L_29074AF:
    esp -= 4; M32(esp) = 0x29074B4u; SPILL(); rt_call(c, 0xEE637404u); RELOAD();
L_29074B0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29074B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_29074B3:
    goto L_29074D6;
L_29074B4:
    TS32((uint32_t)(ebx + 0xA536B00Du), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0xA536B00Du)) & ecx), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(ebx >> 8)), &f));
    ebp = (uint32_t)(inc32(ebp, &f));
    esp -= 4; M32(esp) = 0x29074C2u; SPILL(); f_29078B6(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29074CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_290727C;
    goto L_29074D6;
L_29074D6:
    TS32((uint32_t)(ebp + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0x14u)) & (uint32_t)0x3FFFFFF0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x2A280A0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_290727C;
    goto L_29074EA;
L_29074EA:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE190u)); esp -= 4; M32(esp) = 0x29074F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2907505u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_290750C:
    { uint32_t v_ = esp; esp -= 4; M32(esp) = v_; }
    if (f.cf) goto L_290749F;
    goto L_290750F;
L_290750F:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), TL8((uint32_t)(ecx + 0x25029072u)), &f));
    if (!f.cf) goto L_29074A7;
    goto L_2907517;
L_2907517:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), TL8((uint32_t)(ebp + 0x9029072u)), &f));
    if (!f.cf) goto L_29074AF;
    goto L_290751F;
L_290751F:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)(ecx >> 8)), &f));
    if (f.zf) goto L_29074B3;
    goto L_2907523;
L_2907523:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(eax)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    TS32((uint32_t)(0x5050505u), (uint32_t)(add32(TL32((uint32_t)(0x5050505u)), eax, &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5020505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
L_29075B7:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075C1;
L_29075BF:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075C4;
L_29075C1:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075C6;
L_29075C4:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075C9;
L_29075C6:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075CB;
L_29075C9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075CE;
L_29075CB:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075D0;
L_29075CE:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075D3;
L_29075D0:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075D5;
L_29075D3:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075D8;
L_29075D5:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075DA;
L_29075D8:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075DD;
L_29075DA:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075DF;
L_29075DD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075E2;
L_29075DF:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075E4;
L_29075E2:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075E7;
L_29075E4:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075E9;
L_29075E7:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075EC;
L_29075E9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075EE;
L_29075EC:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075F1;
L_29075EE:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075F3;
L_29075F1:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075F6;
L_29075F3:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075F8;
L_29075F6:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075FB;
L_29075F8:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075FD;
L_29075FB:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_2907600;
L_29075FD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_2907602;
L_2907600:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_2907605;
L_2907602:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_2907607;
L_2907605:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_290760A;
L_2907607:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_290760C;
L_290760A:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_290760F;
L_290760C:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_2907611;
L_290760F:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_2907614;
L_2907611:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5030505u, &f));
    goto L_2907616;
L_2907614:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x5030504u)), &f));
    goto L_290761A;
L_2907616:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x747E9004u)), &f));
    goto L_290761E;
L_290761A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x90u, &f));
    if ((f.zf || f.sf != f.of)) goto L_2907692;
    goto L_290761E;
L_290761E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), TL8((uint32_t)(ebx + 0x61029074u)), &f));
    if (f.zf) goto L_29075B7;
    goto L_2907627;
L_2907627:
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(edx >> 8)), TL8((uint32_t)(ebp + 0xB5029074u)), &f)) << 8);
    if (f.zf) goto L_29075BF;
    goto L_290762F;
L_290762F:
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(edx >> 8)), TL8((uint32_t)(ebp + 0xCC029074u)), &f)) << 8);
    SPILL(); rt_int3(c, 0x2907635u);
    { SPILL(); rt_call(c, 0x2907636u); return; }
L_2907692:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)eax), (uint8_t)0x50u, &f));
    { uint32_t v_ = 0xFFFFFFFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE198u)); esp -= 4; M32(esp) = 0x290769Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2A280A0u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2907524(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907524:
    TS8((uint32_t)(0x5050505u), (uint8_t)(add8(TL8((uint32_t)(0x5050505u)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    TS32((uint32_t)(0x5050505u), (uint32_t)(add32(TL32((uint32_t)(0x5050505u)), eax, &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5020505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
L_29075B7:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075C1;
L_29075BF:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075C4;
L_29075C1:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075C6;
L_29075C4:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075C9;
L_29075C6:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075CB;
L_29075C9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075CE;
L_29075CB:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075D0;
L_29075CE:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075D3;
L_29075D0:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075D5;
L_29075D3:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075D8;
L_29075D5:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075DA;
L_29075D8:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075DD;
L_29075DA:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075DF;
L_29075DD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075E2;
L_29075DF:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075E4;
L_29075E2:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075E7;
L_29075E4:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075E9;
L_29075E7:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075EC;
L_29075E9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075EE;
L_29075EC:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075F1;
L_29075EE:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075F3;
L_29075F1:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075F6;
L_29075F3:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075F8;
L_29075F6:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075FB;
L_29075F8:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075FD;
L_29075FB:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_2907600;
L_29075FD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_2907602;
L_2907600:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_2907605;
L_2907602:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_2907607;
L_2907605:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_290760A;
L_2907607:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_290760C;
L_290760A:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_290760F;
L_290760C:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_2907611;
L_290760F:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_2907614;
L_2907611:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5030505u, &f));
    goto L_2907616;
L_2907614:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x5030504u)), &f));
    goto L_290761A;
L_2907616:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x747E9004u)), &f));
    goto L_290761E;
L_290761A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x90u, &f));
    if ((f.zf || f.sf != f.of)) goto L_2907692;
    goto L_290761E;
L_290761E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), TL8((uint32_t)(ebx + 0x61029074u)), &f));
    if (f.zf) goto L_29075B7;
    goto L_2907627;
L_2907627:
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(edx >> 8)), TL8((uint32_t)(ebp + 0xB5029074u)), &f)) << 8);
    if (f.zf) goto L_29075BF;
    goto L_290762F;
L_290762F:
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(edx >> 8)), TL8((uint32_t)(ebp + 0xCC029074u)), &f)) << 8);
    SPILL(); rt_int3(c, 0x2907635u);
    { SPILL(); rt_call(c, 0x2907636u); return; }
L_2907692:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)eax), (uint8_t)0x50u, &f));
    { uint32_t v_ = 0xFFFFFFFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE198u)); esp -= 4; M32(esp) = 0x290769Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2A280A0u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_290761C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_290761C;
L_29075B7:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075C1;
L_29075BF:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075C4;
L_29075C1:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075C6;
L_29075C4:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075C9;
L_29075C6:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075CB;
L_29075C9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075CE;
L_29075CB:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075D0;
L_29075CE:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075D3;
L_29075D0:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075D5;
L_29075D3:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075D8;
L_29075D5:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075DA;
L_29075D8:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075DD;
L_29075DA:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075DF;
L_29075DD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075E2;
L_29075DF:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075E4;
L_29075E2:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075E7;
L_29075E4:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075E9;
L_29075E7:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075EC;
L_29075E9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075EE;
L_29075EC:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075F1;
L_29075EE:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075F3;
L_29075F1:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075F6;
L_29075F3:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075F8;
L_29075F6:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075FB;
L_29075F8:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_29075FD;
L_29075FB:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_2907600;
L_29075FD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_2907602;
L_2907600:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_2907605;
L_2907602:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_2907607;
L_2907605:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_290760A;
L_2907607:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_290760C;
L_290760A:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_290760F;
L_290760C:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_2907611;
L_290760F:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    goto L_2907614;
L_2907611:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5030505u, &f));
    goto L_2907616;
L_2907614:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x5030504u)), &f));
    goto L_290761A;
L_2907616:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x747E9004u)), &f));
    goto L_290761E;
L_290761A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x90u, &f));
L_290761C:
    if ((f.zf || f.sf != f.of)) goto L_2907692;
    goto L_290761E;
L_290761E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), TL8((uint32_t)(ebx + 0x61029074u)), &f));
    if (f.zf) goto L_29075B7;
    goto L_2907627;
L_2907627:
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(edx >> 8)), TL8((uint32_t)(ebp + 0xB5029074u)), &f)) << 8);
    if (f.zf) goto L_29075BF;
    goto L_290762F;
L_290762F:
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(edx >> 8)), TL8((uint32_t)(ebp + 0xCC029074u)), &f)) << 8);
    SPILL(); rt_int3(c, 0x2907635u);
    { SPILL(); rt_call(c, 0x2907636u); return; }
L_2907692:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)eax), (uint8_t)0x50u, &f));
    { uint32_t v_ = 0xFFFFFFFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE198u)); esp -= 4; M32(esp) = 0x290769Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2A280A0u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2907640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(0x2A220A0u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2907650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xFFFFFFFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE194u)); esp -= 4; M32(esp) = 0x2907660u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x29071B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A280A0u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x29BE198u)); esp -= 4; M32(esp) = 0x2907673u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2907680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_29076A7;
    goto L_290768A;
L_290768A:
    eax = (uint32_t)(TL32((uint32_t)(0x2A280A0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29076A7;
    goto L_2907693;
L_2907693:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE198u)); esp -= 4; M32(esp) = 0x290769Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2A280A0u), (uint32_t)((uint32_t)0x0u));
L_29076A7:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29076B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29076B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29077D0;
    goto L_29076C2;
L_29076C2:
    if (f.zf) goto L_29077E3;
    goto L_29076C8;
L_29076C8:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_2907927;
    goto L_29076D1;
L_29076D1:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x290792Cu)); goto L_dispatch; }
L_29076D8:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(esi, (uint32_t)0x6Au, &f);
    if ((f.cf || f.zf)) goto L_290770D;
    goto L_29076E0;
L_29076E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29076E6u; SPILL(); f_2907180(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_290770D;
    goto L_29076ED;
L_29076ED:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF95u));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_2907927;
    goto L_29076F9;
L_29076F9:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x110u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290770Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_290770D:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x120u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290771Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2907721:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(esi, (uint32_t)0x6Au, &f);
    if ((f.cf || f.zf)) goto L_2907756;
    goto L_2907729;
L_2907729:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290772Fu; SPILL(); f_2907180(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2907756;
    goto L_2907736;
L_2907736:
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFF95u));
    (void)sub32(ecx, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_2907927;
    goto L_2907742;
L_2907742:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x118u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2907753u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2907756:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x12Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2907767u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_290776A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFF95u));
    (void)sub32(ecx, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_2907927;
    goto L_2907779;
L_2907779:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x114u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290778Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_290778D:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_29077AC;
    goto L_2907795;
L_2907795:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x11Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29077A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29077AC:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2907927;
    goto L_29077B5;
L_29077B5:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29077CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29077D0:
    (void)sub32(ecx, (uint32_t)0x3E8u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2907812;
    goto L_29077D8;
L_29077D8:
    if (f.zf) goto L_29077F5;
    goto L_29077DA;
L_29077DA:
    (void)sub32(ecx, (uint32_t)0x67u, &f);
    if (!f.zf) goto L_2907927;
    goto L_29077E3;
L_29077E3:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53750u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29077F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29077F5:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290780Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2907812:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x3E9u, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_2907927;
    goto L_2907821;
L_2907821:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x290793Cu)); goto L_dispatch; }
L_2907828:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x124u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290783Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2907841:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x128u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2907856u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_290785B:
    esp -= 4; M32(esp) = 0x2907860u; SPILL(); f_2902A10(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2907865:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2907876u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_290787B:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290788Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2907890:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29078A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29078A5:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29078B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29078BE:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29078CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29078D3:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA0u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29078E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29078E8:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29078F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29078FD:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290790Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2907912:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2907922u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2907927:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x29076B0u: goto L_29076B0; case 0x29076C2u: goto L_29076C2; case 0x29076C8u: goto L_29076C8; case 0x29076D1u: goto L_29076D1; case 0x29076D8u: goto L_29076D8; case 0x29076E0u: goto L_29076E0; case 0x29076EDu: goto L_29076ED; case 0x29076F9u: goto L_29076F9; case 0x290770Du: goto L_290770D; case 0x2907721u: goto L_2907721; case 0x2907729u: goto L_2907729; case 0x2907736u: goto L_2907736; case 0x2907742u: goto L_2907742; case 0x2907756u: goto L_2907756; case 0x290776Au: goto L_290776A; case 0x2907779u: goto L_2907779; case 0x290778Du: goto L_290778D; case 0x2907795u: goto L_2907795; case 0x29077ACu: goto L_29077AC; case 0x29077B5u: goto L_29077B5; case 0x29077D0u: goto L_29077D0; case 0x29077D8u: goto L_29077D8; case 0x29077DAu: goto L_29077DA; case 0x29077E3u: goto L_29077E3; case 0x29077F5u: goto L_29077F5; case 0x2907812u: goto L_2907812; case 0x2907821u: goto L_2907821; case 0x2907828u: goto L_2907828; case 0x2907841u: goto L_2907841; case 0x290785Bu: goto L_290785B; case 0x2907865u: goto L_2907865; case 0x290787Bu: goto L_290787B; case 0x2907890u: goto L_2907890; case 0x29078A5u: goto L_29078A5; case 0x29078BEu: goto L_29078BE; case 0x29078D3u: goto L_29078D3; case 0x29078E8u: goto L_29078E8; case 0x29078FDu: goto L_29078FD; case 0x2907912u: goto L_2907912; case 0x2907927u: goto L_2907927; default: SPILL(); rt_call(c, jt_); return; }
}

void f_290789B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290789B:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)(ebx >> 8)), &f)) << 8);
    TS8((uint32_t)(eax + 0xC35D5E01u), (uint8_t)(shl8(TL8((uint32_t)(eax + 0xC35D5E01u)), ((uint8_t)ecx), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29078B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29078B6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29078B6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29078B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2907970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907970:
    TS8((uint32_t)(0x2A220A0u), (uint8_t)((uint8_t)0x1u));
    esp += 4; SPILL(); return;
}

void f_2907980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BE5ACu));
    if (f.zf) goto L_290799B;
    goto L_2907992;
L_2907992:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2907998u; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_290799B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29079B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29079B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0xA4u), (uint32_t)(ecx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x29u);
    esi = (uint32_t)(edx);
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0xACu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x2u), &f));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0xE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0xB0u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0xA8u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_2907A1B;
    goto L_29079FD;
L_29079FD:
    TS32((uint32_t)(eax + 0xE4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    TS32((uint32_t)(eax + 0xE8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    TS32((uint32_t)(eax + 0xECu), (uint32_t)(edx));
L_2907A1B:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2907A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907A20:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x60u)));
    TS32((uint32_t)(ecx + 0xB8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0xB4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xBCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x6Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    TS32((uint32_t)(ecx + 0xC4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x74u)));
    TS32((uint32_t)(ecx + 0xC8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    TS32((uint32_t)(ecx + 0xCCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x7Cu)));
    TS32((uint32_t)(ecx + 0xD0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x80u)));
    TS32((uint32_t)(ecx + 0xD4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x84u)));
    TS32((uint32_t)(ecx + 0xD8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x88u)));
    TS32((uint32_t)(ecx + 0xDCu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0xE0u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    TS32((uint32_t)(ecx + 0xC0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2907AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907AD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2907B61;
    goto L_2907AE0;
L_2907AE0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) { edi = (uint32_t)(eax); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2907B60;
    goto L_2907AF3;
L_2907AF3:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2907B3E;
    goto L_2907B03;
L_2907B03:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2907B68u)); goto L_dispatch; }
L_2907B0A:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2907B15u; SPILL(); f_2949160(c); RELOAD();
    goto L_2907B49;
L_2907B17:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2907B22u; SPILL(); f_2949210(c); RELOAD();
    goto L_2907B49;
L_2907B24:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2907B2Fu; SPILL(); f_2949270(c); RELOAD();
    goto L_2907B49;
L_2907B31:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2907B3Cu; SPILL(); f_29492B0(c); RELOAD();
    goto L_2907B49;
L_2907B3E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2907B49u; SPILL(); f_2949130(c); RELOAD();
L_2907B49:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2907B4C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x20u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x18u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2907B60;
    goto L_2907B5D;
L_2907B5D:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
L_2907B60:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2907B61:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2907AD0u: goto L_2907AD0; case 0x2907AE0u: goto L_2907AE0; case 0x2907AF3u: goto L_2907AF3; case 0x2907B03u: goto L_2907B03; case 0x2907B0Au: goto L_2907B0A; case 0x2907B17u: goto L_2907B17; case 0x2907B24u: goto L_2907B24; case 0x2907B31u: goto L_2907B31; case 0x2907B3Eu: goto L_2907B3E; case 0x2907B49u: goto L_2907B49; case 0x2907B4Cu: goto L_2907B4C; case 0x2907B5Du: goto L_2907B5D; case 0x2907B60u: goto L_2907B60; case 0x2907B61u: goto L_2907B61; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2907B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC0EEu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(esi + 0x198u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_2907BE7;
    goto L_2907BC9;
L_2907BC9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2907BD6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2907BE7;
    goto L_2907BDA;
L_2907BDA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2907BE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2907BE7:
    (void)sub32(TL32((uint32_t)(esi + 0xD0u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    if (f.zf) goto L_2907C15;
    goto L_2907BF7;
L_2907BF7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2907C04u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2907C15;
    goto L_2907C08;
L_2907C08:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2907C15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2907C15:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2907C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907C30:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0xB4u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0xBCu), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0xD0u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xD4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xD8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xE0u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xE4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xECu), (uint32_t)(ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(eax + 0xE8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x198u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1DCu), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x1E0u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1A4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1A8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1A0u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1D8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x140u), (uint32_t)(edx));
    esp += 4; SPILL(); return;
}

void f_2907CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907CA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2907D6E;
    goto L_2907CAF;
L_2907CAF:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2907D74u)); goto L_dispatch; }
L_2907CB6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2907CC7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2907CDA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2907CF0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2907D03:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2907D17:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2907D2B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*4));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2907D48:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2907D5D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    edx = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_2907D6E:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2907CA0u: goto L_2907CA0; case 0x2907CAFu: goto L_2907CAF; case 0x2907CB6u: goto L_2907CB6; case 0x2907CC7u: goto L_2907CC7; case 0x2907CDAu: goto L_2907CDA; case 0x2907CF0u: goto L_2907CF0; case 0x2907D03u: goto L_2907D03; case 0x2907D17u: goto L_2907D17; case 0x2907D2Bu: goto L_2907D2B; case 0x2907D48u: goto L_2907D48; case 0x2907D5Du: goto L_2907D5D; case 0x2907D6Eu: goto L_2907D6E; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2907DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFCu, &f));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_2907DEF;
    goto L_2907DAE;
L_2907DAE:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2907DF8u)); goto L_dispatch; }
L_2907DB5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2907DCA:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2907DD0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2907DDB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2907DE6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2907DEF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2907DA0u: goto L_2907DA0; case 0x2907DAEu: goto L_2907DAE; case 0x2907DB5u: goto L_2907DB5; case 0x2907DCAu: goto L_2907DCA; case 0x2907DD0u: goto L_2907DD0; case 0x2907DDBu: goto L_2907DDB; case 0x2907DE6u: goto L_2907DE6; case 0x2907DEFu: goto L_2907DEF; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2907E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907E10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, TL32((uint32_t)(edx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2907E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907E30:
    eax = (uint32_t)((uint32_t)0x2A28560u);
    esp += 4; SPILL(); return;
}

void f_2907E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907E40:
    eax = (uint32_t)((uint32_t)0x29BE924u);
    esp += 4; SPILL(); return;
}

void f_2907E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907E50:
    eax = (uint32_t)(TL32((uint32_t)(0x2A53848u)));
    esp += 4; SPILL(); return;
}

void f_2907E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907E60:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    esp += 4; SPILL(); return;
}

void f_2907E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907E70:
    eax = (uint32_t)((uint32_t)0xDu);
    esp += 8; SPILL(); return;
}

void f_2907E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907E80:
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
}

void f_2907E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2907EAAu; SPILL(); f_2951770(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2907EB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2907ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2907ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC11Eu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE94Cu; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2907F20u; SPILL(); f_29415E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x228u));
    esp -= 4; M32(esp) = 0x2907F31u; SPILL(); f_2949300(c); RELOAD();
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2907F38u; SPILL(); f_2943610(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2907F58;
    goto L_2907F48;
L_2907F48:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE500u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2907F56u; SPILL(); f_2943650(c); RELOAD();
    esi = (uint32_t)(eax);
L_2907F58:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x2907F72u; SPILL(); f_29443F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE944u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2907F80u; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE93Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2907F8Eu; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4D4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2907F9Cu; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE92Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x228u));
    esp -= 4; M32(esp) = 0x2907FB4u; SPILL(); f_29494A0(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x228u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2907FC6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x22Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2907FDE;
    goto L_2907FD1;
L_2907FD1:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x224u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2907FDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2907FDE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x224u));
    TS32((uint32_t)(edi + 0x22Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x2907FF5u; SPILL(); f_2949350(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x230u));
    esp -= 4; M32(esp) = 0x2908007u; SPILL(); f_2946FE0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x290801Fu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2908030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x244u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2908048u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2908053u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2908060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908060:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x244u)));
    esp += 4; SPILL(); return;
}

void f_2908070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_2908089;
    goto L_290807C;
L_290807C:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2908090u)); goto L_dispatch; }
L_2908083:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2908089:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2908070u: goto L_2908070; case 0x290807Cu: goto L_290807C; case 0x2908083u: goto L_2908083; case 0x2908089u: goto L_2908089; default: SPILL(); rt_call(c, jt_); return; }
}

void f_29080B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29080B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x102CCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29080C2u; SPILL(); f_2907680(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x102CCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29080F6;
    goto L_29080D2;
L_29080D2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29080D8u; SPILL(); f_2907650(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ TL8((uint32_t)(esi + 0x102C0u))), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f));
    TS8((uint32_t)(esi + 0x102C0u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x102C0u)) ^ ((uint8_t)ecx)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_29080F6:
    TS8((uint32_t)(esi + 0x102C0u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x102C0u)) | (uint8_t)0x4u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2908110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x102C0u)) & (uint8_t)0x4u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (!f.zf) goto L_2908131;
    goto L_2908120;
L_2908120:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x154u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908131u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2908131:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2908137u; SPILL(); f_29076B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2908140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908140:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2908155;
    goto L_290814E;
L_290814E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908155u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2908155:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908165u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x102C4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_29081D5;
    goto L_2908171;
L_2908171:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x4u);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x102C0u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2908191;
    goto L_290817C;
L_290817C:
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2908191;
    goto L_2908183;
L_2908183:
    { uint32_t v_ = 0x29BE968u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1D0u)); esp -= 4; M32(esp) = 0x290818Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2908191:
    TS32((uint32_t)(esi + 0x102C4u), (uint32_t)(edi));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x102C0u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_29081D4;
    goto L_290819F;
L_290819F:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29081ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29081BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_29081D4;
    goto L_29081BF;
L_29081BF:
    edi = (uint32_t)(eax);
L_29081C1:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x27Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29081CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x14u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_29081C1;
    goto L_29081D4;
L_29081D4:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29081D5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29081E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29081E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x10u));
    TS8((uint32_t)(ecx + 0x24u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx + 0x25u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS8((uint32_t)(ecx + 0x26u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x27u), (uint8_t)(((uint8_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2908210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x18u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x10u, &f));
    esi = (uint32_t)(((uint8_t)ebx));
    ebx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    esi = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290823Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2908250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_290828F;
    goto L_2908260;
L_2908260:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx));
L_2908270:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x17Cu)));
    ecx = (uint32_t)((uint32_t)(esi + edi));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908283u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    if (!f.zf) goto L_2908270;
    goto L_290828D;
L_290828D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_290828F:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_29082A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29082A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0x28u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_290834C;
    goto L_29082B5;
L_29082B5:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_29082EB;
    goto L_29082B9;
L_29082B9:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29082D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29082EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_29082EB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1CCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290830Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_29083D8;
    goto L_2908316;
L_2908316:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290832Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908345u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
L_290834C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2908382;
    goto L_2908350;
L_2908350:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908369u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2908382u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2908382:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1CCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29083A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_29083D8;
    goto L_29083A9;
L_29083A9:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29083C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29083D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_29083D8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
}

void f_29083E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29083E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2908447;
    goto L_29083EC;
L_29083EC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908405u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290841Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908434u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(dec32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908445u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2908447:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2908450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x2908458u; SPILL(); f_29170C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2908450u: goto L_2908450; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2908470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x2908478u; SPILL(); f_29170C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2908470u: goto L_2908470; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2908490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x2908498u; SPILL(); f_29170C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29084A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29084B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29084B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29084B9u; SPILL(); f_29170C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29084C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29084D1;
    goto L_29084CA;
L_29084CA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_29084D1:
    esp -= 4; M32(esp) = 0x29084D6u; SPILL(); f_29170C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29084E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29084CA;
    goto L_29084E4;
L_29084E4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29084F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29084FAu; SPILL(); f_2941570(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2908510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x2908518u; SPILL(); f_29170C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2908510u: goto L_2908510; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2908530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x290853Cu; SPILL(); f_29170C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290854Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908557u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2908560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x290856Cu; SPILL(); f_29170C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290857Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908587u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2908590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x2908598u; SPILL(); f_29170C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2908590u: goto L_2908590; default: SPILL(); rt_call(c, jt_); return; }
}

void f_29085B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29085B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x29085B8u; SPILL(); f_29170C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x29085B0u: goto L_29085B0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_29085D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29085D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x29085D8u; SPILL(); f_29170C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x29085D0u: goto L_29085D0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_29085F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29085F0:
    esp -= 4; M32(esp) = 0x29085F5u; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    goto L_29168C0;
L_29168C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29168C9u; SPILL(); f_2916710(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2908600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290862Cu; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2908633u; SPILL(); f_2916B30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
}

void f_2908640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2908664u; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x290866Bu; SPILL(); f_2916E30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2908670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290867Cu; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2908683u; SPILL(); f_2916270(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2908690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290869Cu; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29086A3u; SPILL(); f_2916290(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29086B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29086B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29086C0u; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29086C7u; SPILL(); f_29162B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_29086D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29086D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29086DCu; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29086E3u; SPILL(); f_29162F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29086F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29086F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290870Cu; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2908713u; SPILL(); f_2916200(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2908720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2908730u; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2908737u; SPILL(); f_2916350(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2908740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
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
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2908764u; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x290876Bu; SPILL(); f_2916400(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_2908770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2908788u; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x290878Fu; SPILL(); f_2916590(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_29087A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29087A0:
    esp -= 4; M32(esp) = 0x29087A5u; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    goto L_2915FA0;
L_2915FA0:
    esp += 4; SPILL(); return;
}

void f_29087B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29087B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29087BCu; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29087C3u; SPILL(); f_2916190(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29087D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29087D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29087DCu; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29087E3u; SPILL(); f_29161B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29087F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29087F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x294u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2908800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x28u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x10u));
    ebx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_290883B;
    goto L_2908821;
L_2908821:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x29u)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_290883B;
    goto L_290882A;
L_290882A:
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x2Au)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edx, &f);
    if (!f.zf) goto L_290883B;
    goto L_2908833;
L_2908833:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2Bu)));
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_2908859;
    goto L_290883B;
L_290883B:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2908844u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(esi + 0x28u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(esi + 0x29u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(esi + 0x2Au), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x2Bu), (uint8_t)(((uint8_t)ebx)));
L_2908859:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2908860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x18u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x10u, &f));
    esi = (uint32_t)(((uint8_t)ebx));
    ebx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    esi = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290888Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29088A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29088A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x294u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29088BFu; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29088C6u; SPILL(); f_2916160(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_29088D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29088D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_29088F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29088F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2908910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x2Bu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2908940;
    goto L_290891C;
L_290891C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_290893F;
    goto L_2908928;
L_2908928:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2908937u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_2908928;
    goto L_290893F;
L_290893F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2908940:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2908950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x2Bu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290898D;
    goto L_290895F;
L_290895F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x19Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908979u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290898D;
    goto L_290897D;
L_290897D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1A0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290898Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290898D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_29089A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29089A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0x2Au), (uint8_t)((uint8_t)0x0u));
    (void)sub32(TL32((uint32_t)(edi + 0x294u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29089C4;
    goto L_29089BA;
L_29089BA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_29089C4:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + 0x28u), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0x2Au), (uint8_t)((uint8_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    ebx = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29089DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x294u)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x294u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29089F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x118u)));
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x294u)));
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908A20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x294u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2908A2Cu; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2908A33u; SPILL(); f_29163E0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2908A3F;
    goto L_2908A3A;
L_2908A3A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), ecx, &f)));
L_2908A3F:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x294u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A280F0u);
    esp -= 4; M32(esp) = 0x2908A6Eu; SPILL(); f_2907150(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2908A7E;
    goto L_2908A72;
L_2908A72:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x2Au), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2908A7E:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x102A8u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edx, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2908AA7;
    goto L_2908A91;
L_2908A91:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2908A9Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(edi + 0x102A8u), (uint8_t)(((uint8_t)ecx)));
L_2908AA7:
    (void)sub8(M8((uint32_t)(ebp + 0xFu)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    if (f.zf) goto L_2908AC0;
    goto L_2908AB3;
L_2908AB3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), ecx, &f));
    TS32((uint32_t)(esi), (uint32_t)(sub32(TL32((uint32_t)(esi)), eax, &f)));
L_2908AC0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(edi + 0x2A0u)), &f);
    if (f.zf) goto L_2908AD4;
    goto L_2908ACB;
L_2908ACB:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908AD4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2908AD4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x102A4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)((uint32_t)(edi + eax*8 + 0x2A4u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0xCu)), &f));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)ecx;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)edx;
    M32((uint32_t)(eax)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[1].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi)), &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0xCu)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0x8u)), &f));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    c->xmm[2].f[0] = (float)(int32_t)ecx;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    c->xmm[3].f[0] = (float)(int32_t)edx;
    M32((uint32_t)(eax + 0x10u)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[1].u[0];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2Au)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x2Bu), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2908B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x10364u)));
    TS8((uint32_t)(ecx + 0x10364u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x10368u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx + 0x1036Cu), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2908BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908BA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x10370u)));
    TS8((uint32_t)(ecx + 0x10370u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x10374u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx + 0x10378u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2908BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908BD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(ecx + 0x10370u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2908BF2;
    goto L_2908BDC;
L_2908BDC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10374u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x10378u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), ecx, &f)));
L_2908BF2:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2908C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908C00:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x10364u)));
    esp += 4; SPILL(); return;
}

void f_2908C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908C10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x10370u)));
    esp += 4; SPILL(); return;
}

void f_2908C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908C20:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x2A280F0u);
    esp -= 4; M32(esp) = 0x2908C2Du; SPILL(); f_29063A0(c); RELOAD();
    TS32((uint32_t)(esi + 0x2A0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x2908C3Cu; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2908C43u; SPILL(); f_2916530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53758u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2908C20u: goto L_2908C20; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2908C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908C60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x10364u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_2908C9C;
    goto L_2908C72;
L_2908C72:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10368u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1036Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2908C9C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x102D4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x102D8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x244u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908CCDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x102DCu)));
    TS32((uint32_t)(ebx), (uint32_t)(sub32(TL32((uint32_t)(ebx)), eax, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x102E0u)));
    TS32((uint32_t)(edi), (uint32_t)(sub32(TL32((uint32_t)(edi)), ecx, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2908CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908CF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x102D4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx + 0x102D8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(ecx + 0x102DCu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x102E0u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2908D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908D20:
    esp += 12; SPILL(); return;
}

void f_2908D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908D30:
    esp += 12; SPILL(); return;
}

void f_2908D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908D40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2908D40u: goto L_2908D40; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2908D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908D50:
    esp += 12; SPILL(); return;
}

void f_2908D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    if (f.zf) goto L_2908D95;
    goto L_2908D71;
L_2908D71:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908D80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908D90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2908D95:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2908DA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2908DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908DB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2908DC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


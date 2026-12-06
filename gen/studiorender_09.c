#include "funcs_studiorender.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_212FD80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_212FD80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_212FDB6;
    goto L_212FDB3;
L_212FDB3:
    c->xmm[0] = c->xmm[2];
L_212FDB6:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_212FDFE;
    goto L_212FDC7;
L_212FDC7:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_212FDFE:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x7Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_212FE33;
    goto L_212FE30;
L_212FE30:
    c->xmm[0] = c->xmm[2];
L_212FE33:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_212FE77;
    goto L_212FE41;
L_212FE41:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x5Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_212FE77:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_212FE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_212FE80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if ((f.cf || f.zf)) goto L_212FEBF;
    goto L_212FEBC;
L_212FEBC:
    c->xmm[0] = c->xmm[3];
L_212FEBF:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_212FF07;
    goto L_212FED0;
L_212FED0:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[0].u[0];
L_212FF07:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_212FF34;
    goto L_212FF31;
L_212FF31:
    c->xmm[0] = c->xmm[3];
L_212FF34:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_212FF78;
    goto L_212FF42;
L_212FF42:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x5Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[0].u[0];
L_212FF78:
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x2Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x28u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x30u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_212FFB8;
    goto L_212FFB0;
L_212FFB0:
    c->xmm[1] = c->xmm[3];
    goto L_213007E;
L_212FFB8:
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0xCCu));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_212FFFC;
    goto L_212FFF4;
L_212FFF4:
    c->xmm[1] = c->xmm[3];
    goto L_213007E;
L_212FFFC:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_213007E;
    goto L_2130009;
L_2130009:
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0xDCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[4].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2130063;
    goto L_2130023;
L_2130023:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2130063;
    goto L_213002C;
L_213002C:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x2130050u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(ebp + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_213007B;
L_2130063:
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_213007B:
    c->xmm[1] = c->xmm[0];
L_213007E:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21300CC;
    goto L_213008C;
L_213008C:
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
L_21300CC:
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x44u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_213010F;
    goto L_2130107;
L_2130107:
    c->xmm[1] = c->xmm[3];
    goto L_21301CF;
L_213010F:
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x124u));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x12Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x150u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if (f.cf) goto L_2130155;
    goto L_2130150;
L_2130150:
    c->xmm[1] = c->xmm[3];
    goto L_21301CF;
L_2130155:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x14Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[2].u[0];
    if (!f.cf) goto L_21301CF;
    goto L_2130167;
L_2130167:
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x134u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[4].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21301B4;
    goto L_2130181;
L_2130181:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21301B4;
    goto L_213018A;
L_213018A:
    fpush(c, (double)MF32((uint32_t)(esi + 0x150u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp -= 4; M32(esp) = 0x21301A4u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_21301CC;
L_21301B4:
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x150u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_21301CC:
    c->xmm[1] = c->xmm[0];
L_21301CF:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213021D;
    goto L_21301DD;
L_21301DD:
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
L_213021D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2130230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2130230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213026F;
    goto L_213026C;
L_213026C:
    c->xmm[0] = c->xmm[3];
L_213026F:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21302B7;
    goto L_2130280;
L_2130280:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_21302B7:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21302E4;
    goto L_21302E1;
L_21302E1:
    c->xmm[0] = c->xmm[3];
L_21302E4:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130328;
    goto L_21302F2;
L_21302F2:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x5Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_2130328:
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x2Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x28u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x30u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2130368;
    goto L_2130360;
L_2130360:
    c->xmm[1] = c->xmm[3];
    goto L_213042E;
L_2130368:
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0xCCu));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_21303AC;
    goto L_21303A4;
L_21303A4:
    c->xmm[1] = c->xmm[3];
    goto L_213042E;
L_21303AC:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_213042E;
    goto L_21303B9;
L_21303B9:
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0xDCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[4].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2130413;
    goto L_21303D3;
L_21303D3:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2130413;
    goto L_21303DC;
L_21303DC:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x2130400u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(ebp + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_213042B;
L_2130413:
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0xF8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_213042B:
    c->xmm[1] = c->xmm[0];
L_213042E:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213047C;
    goto L_213043C;
L_213043C:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[1].u[0];
L_213047C:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x124u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x12Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x217E280u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21304BD;
    goto L_21304BA;
L_21304BA:
    c->xmm[0] = c->xmm[3];
L_21304BD:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213050B;
    goto L_21304CB;
L_21304CB:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_213050B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2130520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2130520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213055F;
    goto L_213055C;
L_213055C:
    c->xmm[0] = c->xmm[3];
L_213055F:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21305A7;
    goto L_2130570;
L_2130570:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_21305A7:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21305D4;
    goto L_21305D1;
L_21305D1:
    c->xmm[0] = c->xmm[3];
L_21305D4:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130618;
    goto L_21305E2;
L_21305E2:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x5Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_2130618:
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x2Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x28u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x30u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2130658;
    goto L_2130650;
L_2130650:
    c->xmm[1] = c->xmm[3];
    goto L_213071E;
L_2130658:
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0xCCu));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_213069C;
    goto L_2130694;
L_2130694:
    c->xmm[1] = c->xmm[3];
    goto L_213071E;
L_213069C:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_213071E;
    goto L_21306A9;
L_21306A9:
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0xDCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[4].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2130703;
    goto L_21306C3;
L_21306C3:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2130703;
    goto L_21306CC;
L_21306CC:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x21306F0u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(ebp + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_213071B;
L_2130703:
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0xF8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_213071B:
    c->xmm[1] = c->xmm[0];
L_213071E:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213076C;
    goto L_213072C;
L_213072C:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[1].u[0];
L_213076C:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x44u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130799;
    goto L_2130796;
L_2130796:
    c->xmm[0] = c->xmm[3];
L_2130799:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21307E7;
    goto L_21307A7;
L_21307A7:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_21307E7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_21307F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21307F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_213082F;
    goto L_213082C;
L_213082C:
    c->xmm[0] = c->xmm[3];
L_213082F:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130877;
    goto L_2130840;
L_2130840:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_2130877:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21308A4;
    goto L_21308A1;
L_21308A1:
    c->xmm[0] = c->xmm[3];
L_21308A4:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21308E8;
    goto L_21308B2;
L_21308B2:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x5Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_21308E8:
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x2Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x28u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x30u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2130928;
    goto L_2130920;
L_2130920:
    c->xmm[1] = c->xmm[3];
    goto L_21309EC;
L_2130928:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xCCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if (f.cf) goto L_2130972;
    goto L_213096D;
L_213096D:
    c->xmm[1] = c->xmm[3];
    goto L_21309EC;
L_2130972:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[2].u[0];
    if (!f.cf) goto L_21309EC;
    goto L_2130984;
L_2130984:
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0xDCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[4].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21309D1;
    goto L_213099E;
L_213099E:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21309D1;
    goto L_21309A7;
L_21309A7:
    fpush(c, (double)MF32((uint32_t)(edi + 0xF8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x21309C1u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_21309E9;
L_21309D1:
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0xF8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_21309E9:
    c->xmm[1] = c->xmm[0];
L_21309EC:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130A3A;
    goto L_21309FA;
L_21309FA:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[1].u[0];
L_2130A3A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2130A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2130A50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_2130A8F;
    goto L_2130A8C;
L_2130A8C:
    c->xmm[0] = c->xmm[3];
L_2130A8F:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130AD7;
    goto L_2130AA0;
L_2130AA0:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_2130AD7:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130B04;
    goto L_2130B01;
L_2130B01:
    c->xmm[0] = c->xmm[3];
L_2130B04:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130B48;
    goto L_2130B12;
L_2130B12:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x5Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_2130B48:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xCCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[6].u[0] = M32((uint32_t)(0x217E280u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130B89;
    goto L_2130B86;
L_2130B86:
    c->xmm[0] = c->xmm[3];
L_2130B89:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130BD7;
    goto L_2130B97;
L_2130B97:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_2130BD7:
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x44u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2130C1A;
    goto L_2130C12;
L_2130C12:
    c->xmm[1] = c->xmm[3];
    goto L_2130CD6;
L_2130C1A:
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x124u));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x12Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x150u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if (f.cf) goto L_2130C5C;
    goto L_2130C57;
L_2130C57:
    c->xmm[1] = c->xmm[3];
    goto L_2130CD6;
L_2130C5C:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x14Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[2].u[0];
    if (!f.cf) goto L_2130CD6;
    goto L_2130C6E;
L_2130C6E:
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0x134u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[4].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2130CBB;
    goto L_2130C88;
L_2130C88:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2130CBB;
    goto L_2130C91;
L_2130C91:
    fpush(c, (double)MF32((uint32_t)(edi + 0x150u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x2130CABu; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_2130CD3;
L_2130CBB:
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0x150u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_2130CD3:
    c->xmm[1] = c->xmm[0];
L_2130CD6:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130D24;
    goto L_2130CE4;
L_2130CE4:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x10Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x110u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x114u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[1].u[0];
L_2130D24:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2130D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2130D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130D66;
    goto L_2130D63;
L_2130D63:
    c->xmm[0] = c->xmm[1];
L_2130D66:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130DAE;
    goto L_2130D77;
L_2130D77:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2130DAE:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(esi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130DDB;
    goto L_2130DD8;
L_2130DD8:
    c->xmm[0] = c->xmm[1];
L_2130DDB:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130E1F;
    goto L_2130DE9;
L_2130DE9:
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x5Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2130E1F:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xCCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi));
    c->xmm[3].u[0] = M32((uint32_t)(0x217E280u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130E60;
    goto L_2130E5D;
L_2130E5D:
    c->xmm[0] = c->xmm[1];
L_2130E60:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130EAE;
    goto L_2130E6E;
L_2130E6E:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2130EAE:
    c->xmm[2].u[0] = M32((uint32_t)(esi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x124u));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x12Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_2130EE8;
    goto L_2130EE5;
L_2130EE5:
    c->xmm[0] = c->xmm[1];
L_2130EE8:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130F36;
    goto L_2130EF6;
L_2130EF6:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2130F36:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2130F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2130F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130F76;
    goto L_2130F73;
L_2130F73:
    c->xmm[1] = c->xmm[0];
L_2130F76:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130FBE;
    goto L_2130F87;
L_2130F87:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_2130FBE:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(esi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0x14u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2130FEB;
    goto L_2130FE8;
L_2130FE8:
    c->xmm[1] = c->xmm[0];
L_2130FEB:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213102F;
    goto L_2130FF9;
L_2130FF9:
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x5Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_213102F:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xD0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xCCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213106C;
    goto L_2131069;
L_2131069:
    c->xmm[1] = c->xmm[0];
L_213106C:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21310BA;
    goto L_213107A;
L_213107A:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_21310BA:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_21310E8;
    goto L_21310E5;
L_21310E5:
    c->xmm[1] = c->xmm[0];
L_21310E8:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131136;
    goto L_21310F6;
L_21310F6:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2131136:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2131140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2131140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131176;
    goto L_2131173;
L_2131173:
    c->xmm[0] = c->xmm[1];
L_2131176:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21311BE;
    goto L_2131187;
L_2131187:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_21311BE:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(esi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21311EB;
    goto L_21311E8;
L_21311E8:
    c->xmm[0] = c->xmm[1];
L_21311EB:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213122F;
    goto L_21311F9;
L_21311F9:
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x5Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_213122F:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xCCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_213126D;
    goto L_213126A;
L_213126A:
    c->xmm[0] = c->xmm[1];
L_213126D:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21312BB;
    goto L_213127B;
L_213127B:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_21312BB:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_21312C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21312C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_21312FF;
    goto L_21312FC;
L_21312FC:
    c->xmm[0] = c->xmm[2];
L_21312FF:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131347;
    goto L_2131310;
L_2131310:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_2131347:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131374;
    goto L_2131371;
L_2131371:
    c->xmm[0] = c->xmm[2];
L_2131374:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21313B8;
    goto L_2131382;
L_2131382:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x5Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_21313B8:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21313E5;
    goto L_21313E2;
L_21313E2:
    c->xmm[0] = c->xmm[2];
L_21313E5:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131433;
    goto L_21313F3;
L_21313F3:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_2131433:
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x3Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x44u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2131476;
    goto L_213146E;
L_213146E:
    c->xmm[1] = c->xmm[2];
    goto L_2131536;
L_2131476:
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(edi + 0x124u));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(edi + 0x12Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = M32((uint32_t)(edi + 0x150u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if (f.cf) goto L_21314BC;
    goto L_21314B7;
L_21314B7:
    c->xmm[1] = c->xmm[2];
    goto L_2131536;
L_21314BC:
    c->xmm[3].u[0] = M32((uint32_t)(edi + 0x14Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[3].u[0];
    if (!f.cf) goto L_2131536;
    goto L_21314CE;
L_21314CE:
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0x134u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[4].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_213151B;
    goto L_21314E8;
L_21314E8:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_213151B;
    goto L_21314F1;
L_21314F1:
    fpush(c, (double)MF32((uint32_t)(edi + 0x150u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x213150Bu; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_2131533;
L_213151B:
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0x150u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_2131533:
    c->xmm[1] = c->xmm[0];
L_2131536:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131584;
    goto L_2131544;
L_2131544:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x10Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x110u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x114u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[1].u[0];
L_2131584:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2131590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2131590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21315C6;
    goto L_21315C3;
L_21315C3:
    c->xmm[1] = c->xmm[0];
L_21315C6:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213160E;
    goto L_21315D7;
L_21315D7:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_213160E:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(esi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0x14u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213163B;
    goto L_2131638;
L_2131638:
    c->xmm[1] = c->xmm[0];
L_213163B:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213167F;
    goto L_2131649;
L_2131649:
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x5Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_213167F:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x28u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21316AC;
    goto L_21316A9;
L_21316A9:
    c->xmm[1] = c->xmm[0];
L_21316AC:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21316FA;
    goto L_21316BA;
L_21316BA:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_21316FA:
    c->xmm[2].u[0] = M32((uint32_t)(esi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x124u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x128u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x12Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_2131738;
    goto L_2131735;
L_2131735:
    c->xmm[1] = c->xmm[0];
L_2131738:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131786;
    goto L_2131746;
L_2131746:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2131786:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2131790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2131790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21317C6;
    goto L_21317C3;
L_21317C3:
    c->xmm[1] = c->xmm[0];
L_21317C6:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213180E;
    goto L_21317D7;
L_21317D7:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_213180E:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(esi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0x14u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213183B;
    goto L_2131838;
L_2131838:
    c->xmm[1] = c->xmm[0];
L_213183B:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213187F;
    goto L_2131849;
L_2131849:
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x5Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_213187F:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x28u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21318AC;
    goto L_21318A9;
L_21318A9:
    c->xmm[1] = c->xmm[0];
L_21318AC:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21318FA;
    goto L_21318BA;
L_21318BA:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_21318FA:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_2131928;
    goto L_2131925;
L_2131925:
    c->xmm[1] = c->xmm[0];
L_2131928:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131976;
    goto L_2131936;
L_2131936:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2131976:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2131980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2131980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21319B6;
    goto L_21319B3;
L_21319B3:
    c->xmm[1] = c->xmm[0];
L_21319B6:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21319FE;
    goto L_21319C7;
L_21319C7:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_21319FE:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(esi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0x14u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131A2B;
    goto L_2131A28;
L_2131A28:
    c->xmm[1] = c->xmm[0];
L_2131A2B:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131A6F;
    goto L_2131A39;
L_2131A39:
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x5Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_2131A6F:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x28u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_2131A9D;
    goto L_2131A9A;
L_2131A9A:
    c->xmm[1] = c->xmm[0];
L_2131A9D:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131AEB;
    goto L_2131AAB;
L_2131AAB:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2131AEB:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2131AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2131AF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_2131B2F;
    goto L_2131B2C;
L_2131B2C:
    c->xmm[0] = c->xmm[3];
L_2131B2F:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131B77;
    goto L_2131B40;
L_2131B40:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_2131B77:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131BA4;
    goto L_2131BA1;
L_2131BA1:
    c->xmm[0] = c->xmm[3];
L_2131BA4:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131BE8;
    goto L_2131BB2;
L_2131BB2:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x5Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_2131BE8:
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x44u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2131C28;
    goto L_2131C20;
L_2131C20:
    c->xmm[1] = c->xmm[3];
    goto L_2131CE8;
L_2131C28:
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x124u));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x12Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x150u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if (f.cf) goto L_2131C6E;
    goto L_2131C69;
L_2131C69:
    c->xmm[1] = c->xmm[3];
    goto L_2131CE8;
L_2131C6E:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x14Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[2].u[0];
    if (!f.cf) goto L_2131CE8;
    goto L_2131C80;
L_2131C80:
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0x134u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[4].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2131CCD;
    goto L_2131C9A;
L_2131C9A:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2131CCD;
    goto L_2131CA3;
L_2131CA3:
    fpush(c, (double)MF32((uint32_t)(edi + 0x150u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x2131CBDu; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_2131CE5;
L_2131CCD:
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0x150u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_2131CE5:
    c->xmm[1] = c->xmm[0];
L_2131CE8:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131D36;
    goto L_2131CF6;
L_2131CF6:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x10Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x110u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x114u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[1].u[0];
L_2131D36:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2131D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2131D40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131D76;
    goto L_2131D73;
L_2131D73:
    c->xmm[0] = c->xmm[1];
L_2131D76:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131DBE;
    goto L_2131D87;
L_2131D87:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2131DBE:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(esi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131DEB;
    goto L_2131DE8;
L_2131DE8:
    c->xmm[0] = c->xmm[1];
L_2131DEB:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131E2F;
    goto L_2131DF9;
L_2131DF9:
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x5Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2131E2F:
    c->xmm[2].u[0] = M32((uint32_t)(esi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x124u));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x12Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_2131E6D;
    goto L_2131E6A;
L_2131E6A:
    c->xmm[0] = c->xmm[1];
L_2131E6D:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131EBB;
    goto L_2131E7B;
L_2131E7B:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2131EBB:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2131EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2131EC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131EF6;
    goto L_2131EF3;
L_2131EF3:
    c->xmm[1] = c->xmm[0];
L_2131EF6:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131F3E;
    goto L_2131F07;
L_2131F07:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_2131F3E:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(esi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0x14u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131F6B;
    goto L_2131F68;
L_2131F68:
    c->xmm[1] = c->xmm[0];
L_2131F6B:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2131FAF;
    goto L_2131F79;
L_2131F79:
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x5Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_2131FAF:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_2131FDD;
    goto L_2131FDA;
L_2131FDA:
    c->xmm[1] = c->xmm[0];
L_2131FDD:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213202B;
    goto L_2131FEB;
L_2131FEB:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_213202B:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2132030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2132030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2132066;
    goto L_2132063;
L_2132063:
    c->xmm[0] = c->xmm[2];
L_2132066:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21320AE;
    goto L_2132077;
L_2132077:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_21320AE:
    c->xmm[1].u[0] = M32((uint32_t)(esi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x14u));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_21320DC;
    goto L_21320D9;
L_21320D9:
    c->xmm[0] = c->xmm[2];
L_21320DC:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2132120;
    goto L_21320EA;
L_21320EA:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x5Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2132120:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2132130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2132130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if ((f.cf || f.zf)) goto L_213216F;
    goto L_213216C;
L_213216C:
    c->xmm[0] = c->xmm[5];
L_213216F:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21321B7;
    goto L_2132180;
L_2132180:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[0].u[0];
L_21321B7:
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x2Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x30u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_21321F8;
    goto L_21321F0;
L_21321F0:
    c->xmm[1] = c->xmm[5];
    goto L_21322C2;
L_21321F8:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xCCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_2132240;
    goto L_2132238;
L_2132238:
    c->xmm[1] = c->xmm[5];
    goto L_21322C2;
L_2132240:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_21322C2;
    goto L_213224D;
L_213224D:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xDCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[3].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21322A7;
    goto L_2132267;
L_2132267:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21322A7;
    goto L_2132270;
L_2132270:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x2132294u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(ebp + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_21322BF;
L_21322A7:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_21322BF:
    c->xmm[1] = c->xmm[0];
L_21322C2:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2132310;
    goto L_21322D0;
L_21322D0:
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
L_2132310:
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x40u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x44u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2132350;
    goto L_2132348;
L_2132348:
    c->xmm[1] = c->xmm[5];
    goto L_2132410;
L_2132350:
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x124u));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x12Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x150u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if (f.cf) goto L_2132396;
    goto L_2132391;
L_2132391:
    c->xmm[1] = c->xmm[5];
    goto L_2132410;
L_2132396:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x14Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[2].u[0];
    if (!f.cf) goto L_2132410;
    goto L_21323A8;
L_21323A8:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x134u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[3].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21323F5;
    goto L_21323C2;
L_21323C2:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21323F5;
    goto L_21323CB;
L_21323CB:
    fpush(c, (double)MF32((uint32_t)(esi + 0x150u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp -= 4; M32(esp) = 0x21323E5u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_213240D;
L_21323F5:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x150u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_213240D:
    c->xmm[1] = c->xmm[0];
L_2132410:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213245E;
    goto L_213241E;
L_213241E:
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
L_213245E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2132470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2132470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if ((f.cf || f.zf)) goto L_21324AF;
    goto L_21324AC;
L_21324AC:
    c->xmm[0] = c->xmm[3];
L_21324AF:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21324F7;
    goto L_21324C0;
L_21324C0:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[0].u[0];
L_21324F7:
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x2Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x28u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x30u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2132538;
    goto L_2132530;
L_2132530:
    c->xmm[1] = c->xmm[3];
    goto L_2132602;
L_2132538:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xCCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_2132580;
    goto L_2132578;
L_2132578:
    c->xmm[1] = c->xmm[3];
    goto L_2132602;
L_2132580:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_2132602;
    goto L_213258D;
L_213258D:
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0xDCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[4].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21325E7;
    goto L_21325A7;
L_21325A7:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21325E7;
    goto L_21325B0;
L_21325B0:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x21325D4u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(ebp + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_21325FF;
L_21325E7:
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_21325FF:
    c->xmm[1] = c->xmm[0];
L_2132602:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2132650;
    goto L_2132610;
L_2132610:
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
L_2132650:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x124u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x12Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x217E280u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2132691;
    goto L_213268E;
L_213268E:
    c->xmm[0] = c->xmm[3];
L_2132691:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21326DF;
    goto L_213269F;
L_213269F:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[0].u[0];
L_21326DF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_21326F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21326F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213272F;
    goto L_213272C;
L_213272C:
    c->xmm[0] = c->xmm[3];
L_213272F:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2132777;
    goto L_2132740;
L_2132740:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_2132777:
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x2Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x28u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x30u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_21327B8;
    goto L_21327B0;
L_21327B0:
    c->xmm[1] = c->xmm[3];
    goto L_2132882;
L_21327B8:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xCCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_2132800;
    goto L_21327F8;
L_21327F8:
    c->xmm[1] = c->xmm[3];
    goto L_2132882;
L_2132800:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_2132882;
    goto L_213280D;
L_213280D:
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0xDCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[4].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2132867;
    goto L_2132827;
L_2132827:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2132867;
    goto L_2132830;
L_2132830:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x2132854u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(ebp + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_213287F;
L_2132867:
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0xF8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_213287F:
    c->xmm[1] = c->xmm[0];
L_2132882:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21328D0;
    goto L_2132890;
L_2132890:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[1].u[0];
L_21328D0:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x44u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21328FD;
    goto L_21328FA;
L_21328FA:
    c->xmm[0] = c->xmm[3];
L_21328FD:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213294B;
    goto L_213290B;
L_213290B:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_213294B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2132960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2132960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_213299F;
    goto L_213299C;
L_213299C:
    c->xmm[0] = c->xmm[5];
L_213299F:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21329E7;
    goto L_21329B0;
L_21329B0:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[0].u[0];
L_21329E7:
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x2Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x30u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2132A28;
    goto L_2132A20;
L_2132A20:
    c->xmm[1] = c->xmm[5];
    goto L_2132AEC;
L_2132A28:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xCCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if (f.cf) goto L_2132A72;
    goto L_2132A6D;
L_2132A6D:
    c->xmm[1] = c->xmm[5];
    goto L_2132AEC;
L_2132A72:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[2].u[0];
    if (!f.cf) goto L_2132AEC;
    goto L_2132A84;
L_2132A84:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xDCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[3].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2132AD1;
    goto L_2132A9E;
L_2132A9E:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2132AD1;
    goto L_2132AA7;
L_2132AA7:
    fpush(c, (double)MF32((uint32_t)(esi + 0xF8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x2132AC1u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_2132AE9;
L_2132AD1:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_2132AE9:
    c->xmm[1] = c->xmm[0];
L_2132AEC:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2132B3A;
    goto L_2132AFA;
L_2132AFA:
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
L_2132B3A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2132B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2132B50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_2132B8F;
    goto L_2132B8C;
L_2132B8C:
    c->xmm[0] = c->xmm[3];
L_2132B8F:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2132BD7;
    goto L_2132BA0;
L_2132BA0:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[0].u[0];
L_2132BD7:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xCCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[6].u[0] = M32((uint32_t)(0x217E280u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2132C18;
    goto L_2132C15;
L_2132C15:
    c->xmm[0] = c->xmm[3];
L_2132C18:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2132C66;
    goto L_2132C26;
L_2132C26:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[0].u[0];
L_2132C66:
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x44u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2132CA6;
    goto L_2132C9E;
L_2132C9E:
    c->xmm[1] = c->xmm[3];
    goto L_2132D62;
L_2132CA6:
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x124u));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x12Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x150u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if (f.cf) goto L_2132CE8;
    goto L_2132CE3;
L_2132CE3:
    c->xmm[1] = c->xmm[3];
    goto L_2132D62;
L_2132CE8:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x14Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[2].u[0];
    if (!f.cf) goto L_2132D62;
    goto L_2132CFA;
L_2132CFA:
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x134u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[4].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2132D47;
    goto L_2132D14;
L_2132D14:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2132D47;
    goto L_2132D1D;
L_2132D1D:
    fpush(c, (double)MF32((uint32_t)(esi + 0x150u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x2132D37u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_2132D5F;
L_2132D47:
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x150u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_2132D5F:
    c->xmm[1] = c->xmm[0];
L_2132D62:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2132DB0;
    goto L_2132D70;
L_2132D70:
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
L_2132DB0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2132DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2132DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2132DF6;
    goto L_2132DF3;
L_2132DF3:
    c->xmm[0] = c->xmm[1];
L_2132DF6:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2132E3E;
    goto L_2132E07;
L_2132E07:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2132E3E:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xCCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi));
    c->xmm[3].u[0] = M32((uint32_t)(0x217E280u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2132E7F;
    goto L_2132E7C;
L_2132E7C:
    c->xmm[0] = c->xmm[1];
L_2132E7F:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2132ECD;
    goto L_2132E8D;
L_2132E8D:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2132ECD:
    c->xmm[2].u[0] = M32((uint32_t)(esi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x124u));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x12Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_2132F07;
    goto L_2132F04;
L_2132F04:
    c->xmm[0] = c->xmm[1];
L_2132F07:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2132F55;
    goto L_2132F15;
L_2132F15:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2132F55:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2132F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2132F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2132F96;
    goto L_2132F93;
L_2132F93:
    c->xmm[0] = c->xmm[1];
L_2132F96:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2132FDE;
    goto L_2132FA7;
L_2132FA7:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2132FDE:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xCCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213301B;
    goto L_2133018;
L_2133018:
    c->xmm[0] = c->xmm[1];
L_213301B:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133069;
    goto L_2133029;
L_2133029:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2133069:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_2133097;
    goto L_2133094;
L_2133094:
    c->xmm[0] = c->xmm[1];
L_2133097:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21330E5;
    goto L_21330A5;
L_21330A5:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_21330E5:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_21330F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21330F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133126;
    goto L_2133123;
L_2133123:
    c->xmm[0] = c->xmm[2];
L_2133126:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213316E;
    goto L_2133137;
L_2133137:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_213316E:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xCCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_21331AC;
    goto L_21331A9;
L_21331A9:
    c->xmm[0] = c->xmm[2];
L_21331AC:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21331FA;
    goto L_21331BA;
L_21331BA:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_21331FA:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2133200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2133200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_213323F;
    goto L_213323C;
L_213323C:
    c->xmm[0] = c->xmm[3];
L_213323F:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133287;
    goto L_2133250;
L_2133250:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_2133287:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21332B4;
    goto L_21332B1;
L_21332B1:
    c->xmm[0] = c->xmm[3];
L_21332B4:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133302;
    goto L_21332C2;
L_21332C2:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
L_2133302:
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x44u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2133342;
    goto L_213333A;
L_213333A:
    c->xmm[1] = c->xmm[3];
    goto L_2133402;
L_2133342:
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x124u));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x12Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x150u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if (f.cf) goto L_2133388;
    goto L_2133383;
L_2133383:
    c->xmm[1] = c->xmm[3];
    goto L_2133402;
L_2133388:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x14Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[2].u[0];
    if (!f.cf) goto L_2133402;
    goto L_213339A;
L_213339A:
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0x134u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[4].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21333E7;
    goto L_21333B4;
L_21333B4:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21333E7;
    goto L_21333BD;
L_21333BD:
    fpush(c, (double)MF32((uint32_t)(edi + 0x150u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x21333D7u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_21333FF;
L_21333E7:
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0x150u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_21333FF:
    c->xmm[1] = c->xmm[0];
L_2133402:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133450;
    goto L_2133410;
L_2133410:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x10Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x110u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x114u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[1].u[0];
L_2133450:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2133460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2133460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133496;
    goto L_2133493;
L_2133493:
    c->xmm[0] = c->xmm[1];
L_2133496:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21334DE;
    goto L_21334A7;
L_21334A7:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_21334DE:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x28u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213350B;
    goto L_2133508;
L_2133508:
    c->xmm[0] = c->xmm[1];
L_213350B:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133559;
    goto L_2133519;
L_2133519:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2133559:
    c->xmm[2].u[0] = M32((uint32_t)(esi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x124u));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x12Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_2133597;
    goto L_2133594;
L_2133594:
    c->xmm[0] = c->xmm[1];
L_2133597:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21335E5;
    goto L_21335A5;
L_21335A5:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_21335E5:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_21335F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21335F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133626;
    goto L_2133623;
L_2133623:
    c->xmm[1] = c->xmm[0];
L_2133626:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213366E;
    goto L_2133637;
L_2133637:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_213366E:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x28u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213369B;
    goto L_2133698;
L_2133698:
    c->xmm[1] = c->xmm[0];
L_213369B:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21336E9;
    goto L_21336A9;
L_21336A9:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_21336E9:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_2133717;
    goto L_2133714;
L_2133714:
    c->xmm[1] = c->xmm[0];
L_2133717:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133765;
    goto L_2133725;
L_2133725:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2133765:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2133770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2133770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21337A6;
    goto L_21337A3;
L_21337A3:
    c->xmm[0] = c->xmm[2];
L_21337A6:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21337EE;
    goto L_21337B7;
L_21337B7:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_21337EE:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_213381C;
    goto L_2133819;
L_2133819:
    c->xmm[0] = c->xmm[2];
L_213381C:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213386A;
    goto L_213382A;
L_213382A:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_213386A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2133870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2133870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_21338AF;
    goto L_21338AC;
L_21338AC:
    c->xmm[0] = c->xmm[5];
L_21338AF:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21338F7;
    goto L_21338C0;
L_21338C0:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[0].u[0];
L_21338F7:
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x40u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x44u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2133938;
    goto L_2133930;
L_2133930:
    c->xmm[1] = c->xmm[5];
    goto L_21339F8;
L_2133938:
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x124u));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x12Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x150u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if (f.cf) goto L_213397E;
    goto L_2133979;
L_2133979:
    c->xmm[1] = c->xmm[5];
    goto L_21339F8;
L_213397E:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x14Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[2].u[0];
    if (!f.cf) goto L_21339F8;
    goto L_2133990;
L_2133990:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x134u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[3].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21339DD;
    goto L_21339AA;
L_21339AA:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21339DD;
    goto L_21339B3;
L_21339B3:
    fpush(c, (double)MF32((uint32_t)(esi + 0x150u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x21339CDu; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_21339F5;
L_21339DD:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x150u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_21339F5:
    c->xmm[1] = c->xmm[0];
L_21339F8:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133A46;
    goto L_2133A06;
L_2133A06:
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
L_2133A46:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2133A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2133A50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133A86;
    goto L_2133A83;
L_2133A83:
    c->xmm[0] = c->xmm[2];
L_2133A86:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133ACE;
    goto L_2133A97;
L_2133A97:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2133ACE:
    c->xmm[1].u[0] = M32((uint32_t)(esi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x124u));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x12Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_2133B0C;
    goto L_2133B09;
L_2133B09:
    c->xmm[0] = c->xmm[2];
L_2133B0C:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133B5A;
    goto L_2133B1A;
L_2133B1A:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2133B5A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2133B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2133B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133B96;
    goto L_2133B93;
L_2133B93:
    c->xmm[0] = c->xmm[2];
L_2133B96:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133BDE;
    goto L_2133BA7;
L_2133BA7:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2133BDE:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x44u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_2133C0C;
    goto L_2133C09;
L_2133C09:
    c->xmm[0] = c->xmm[2];
L_2133C0C:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133C5A;
    goto L_2133C1A;
L_2133C1A:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2133C5A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2133C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2133C60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133C95;
    goto L_2133C92;
L_2133C92:
    c->xmm[0] = c->xmm[2];
L_2133C95:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133CDD;
    goto L_2133CA3;
L_2133CA3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2133CDD:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2133CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2133CF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x1Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2133D43;
    goto L_2133D3B;
L_2133D3B:
    c->xmm[1] = c->xmm[5];
    goto L_2133E04;
L_2133D43:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x78u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x74u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x7Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_2133D82;
    goto L_2133D7A;
L_2133D7A:
    c->xmm[1] = c->xmm[5];
    goto L_2133E04;
L_2133D82:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x9Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_2133E04;
    goto L_2133D8F;
L_2133D8F:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x84u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[3].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2133DE9;
    goto L_2133DA9;
L_2133DA9:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2133DE9;
    goto L_2133DB2;
L_2133DB2:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x2133DD6u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_2133E01;
L_2133DE9:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_2133E01:
    c->xmm[1] = c->xmm[0];
L_2133E04:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133E4B;
    goto L_2133E15;
L_2133E15:
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x5Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[1].u[0];
L_2133E4B:
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x2Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x30u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2133E8B;
    goto L_2133E83;
L_2133E83:
    c->xmm[1] = c->xmm[5];
    goto L_2133F55;
L_2133E8B:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xCCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_2133ED3;
    goto L_2133ECB;
L_2133ECB:
    c->xmm[1] = c->xmm[5];
    goto L_2133F55;
L_2133ED3:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_2133F55;
    goto L_2133EE0;
L_2133EE0:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xDCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[3].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2133F3A;
    goto L_2133EFA;
L_2133EFA:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2133F3A;
    goto L_2133F03;
L_2133F03:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x2133F27u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(ebp + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_2133F52;
L_2133F3A:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_2133F52:
    c->xmm[1] = c->xmm[0];
L_2133F55:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2133FA3;
    goto L_2133F63;
L_2133F63:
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
L_2133FA3:
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x40u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x44u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2133FE3;
    goto L_2133FDB;
L_2133FDB:
    c->xmm[1] = c->xmm[5];
    goto L_21340A3;
L_2133FE3:
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x124u));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x12Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x150u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if (f.cf) goto L_2134029;
    goto L_2134024;
L_2134024:
    c->xmm[1] = c->xmm[5];
    goto L_21340A3;
L_2134029:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x14Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[2].u[0];
    if (!f.cf) goto L_21340A3;
    goto L_213403B;
L_213403B:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x134u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[3].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2134088;
    goto L_2134055;
L_2134055:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2134088;
    goto L_213405E;
L_213405E:
    fpush(c, (double)MF32((uint32_t)(esi + 0x150u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp -= 4; M32(esp) = 0x2134078u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_21340A0;
L_2134088:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x150u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_21340A0:
    c->xmm[1] = c->xmm[0];
L_21340A3:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21340F1;
    goto L_21340B1;
L_21340B1:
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
L_21340F1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2134100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2134100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x1Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2134153;
    goto L_213414B;
L_213414B:
    c->xmm[1] = c->xmm[5];
    goto L_2134214;
L_2134153:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x78u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x74u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x7Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_2134192;
    goto L_213418A;
L_213418A:
    c->xmm[1] = c->xmm[5];
    goto L_2134214;
L_2134192:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x9Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_2134214;
    goto L_213419F;
L_213419F:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x84u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[3].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21341F9;
    goto L_21341B9;
L_21341B9:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21341F9;
    goto L_21341C2;
L_21341C2:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x21341E6u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_2134211;
L_21341F9:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_2134211:
    c->xmm[1] = c->xmm[0];
L_2134214:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213425B;
    goto L_2134225;
L_2134225:
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x5Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[1].u[0];
L_213425B:
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x2Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x30u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_213429B;
    goto L_2134293;
L_2134293:
    c->xmm[1] = c->xmm[5];
    goto L_2134365;
L_213429B:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xCCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_21342E3;
    goto L_21342DB;
L_21342DB:
    c->xmm[1] = c->xmm[5];
    goto L_2134365;
L_21342E3:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_2134365;
    goto L_21342F0;
L_21342F0:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xDCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[3].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_213434A;
    goto L_213430A;
L_213430A:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_213434A;
    goto L_2134313;
L_2134313:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x2134337u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(ebp + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_2134362;
L_213434A:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_2134362:
    c->xmm[1] = c->xmm[0];
L_2134365:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21343B3;
    goto L_2134373;
L_2134373:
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
L_21343B3:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x124u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x12Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x217E280u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21343F4;
    goto L_21343F1;
L_21343F1:
    c->xmm[0] = c->xmm[5];
L_21343F4:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2134442;
    goto L_2134402;
L_2134402:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[0].u[0];
L_2134442:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2134450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2134450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x1Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_21344A3;
    goto L_213449B;
L_213449B:
    c->xmm[1] = c->xmm[5];
    goto L_2134564;
L_21344A3:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x78u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x74u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x7Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_21344E2;
    goto L_21344DA;
L_21344DA:
    c->xmm[1] = c->xmm[5];
    goto L_2134564;
L_21344E2:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x9Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_2134564;
    goto L_21344EF;
L_21344EF:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x84u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[3].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2134549;
    goto L_2134509;
L_2134509:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2134549;
    goto L_2134512;
L_2134512:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x2134536u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_2134561;
L_2134549:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_2134561:
    c->xmm[1] = c->xmm[0];
L_2134564:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21345AB;
    goto L_2134575;
L_2134575:
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x5Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[1].u[0];
L_21345AB:
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x2Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x30u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_21345EB;
    goto L_21345E3;
L_21345E3:
    c->xmm[1] = c->xmm[5];
    goto L_21346B5;
L_21345EB:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xCCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_2134633;
    goto L_213462B;
L_213462B:
    c->xmm[1] = c->xmm[5];
    goto L_21346B5;
L_2134633:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_21346B5;
    goto L_2134640;
L_2134640:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xDCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[3].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_213469A;
    goto L_213465A;
L_213465A:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_213469A;
    goto L_2134663;
L_2134663:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x2134687u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(ebp + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_21346B2;
L_213469A:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_21346B2:
    c->xmm[1] = c->xmm[0];
L_21346B5:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2134703;
    goto L_21346C3;
L_21346C3:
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
L_2134703:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x44u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2134730;
    goto L_213472D;
L_213472D:
    c->xmm[0] = c->xmm[5];
L_2134730:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_213477E;
    goto L_213473E;
L_213473E:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[0].u[0];
L_213477E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2134790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2134790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x1Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_21347E3;
    goto L_21347DB;
L_21347DB:
    c->xmm[1] = c->xmm[5];
    goto L_21348A4;
L_21347E3:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x78u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x74u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x7Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_2134822;
    goto L_213481A;
L_213481A:
    c->xmm[1] = c->xmm[5];
    goto L_21348A4;
L_2134822:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x9Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_21348A4;
    goto L_213482F;
L_213482F:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x84u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[3].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2134889;
    goto L_2134849;
L_2134849:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2134889;
    goto L_2134852;
L_2134852:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x2134876u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_21348A1;
L_2134889:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_21348A1:
    c->xmm[1] = c->xmm[0];
L_21348A4:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_21348EB;
    goto L_21348B5;
L_21348B5:
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x5Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[1].u[0];
L_21348EB:
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x2Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x30u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_213492B;
    goto L_2134923;
L_2134923:
    c->xmm[1] = c->xmm[5];
    goto L_21349EF;
L_213492B:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xCCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x217E280u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if (f.cf) goto L_2134975;
    goto L_2134970;
L_2134970:
    c->xmm[1] = c->xmm[5];
    goto L_21349EF;
L_2134975:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[2].u[0];
    if (!f.cf) goto L_21349EF;
    goto L_2134987;
L_2134987:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xDCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[3].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21349D4;
    goto L_21349A1;
L_21349A1:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_21349D4;
    goto L_21349AA;
L_21349AA:
    fpush(c, (double)MF32((uint32_t)(esi + 0xF8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp -= 4; M32(esp) = 0x21349C4u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_21349EC;
L_21349D4:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_21349EC:
    c->xmm[1] = c->xmm[0];
L_21349EF:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2134A3D;
    goto L_21349FD;
L_21349FD:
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
L_2134A3D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2134A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2134A50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[6].u[0] = M32((uint32_t)(0x217E280u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx + 0x4u));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2134AAC;
    goto L_2134AA4;
L_2134AA4:
    c->xmm[1] = c->xmm[5];
    goto L_2134B71;
L_2134AAC:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x78u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x74u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x7Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_2134AE7;
    goto L_2134ADF;
L_2134ADF:
    c->xmm[1] = c->xmm[5];
    goto L_2134B71;
L_2134AE7:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x9Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_2134B71;
    goto L_2134AF4;
L_2134AF4:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x84u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[3].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2134B56;
    goto L_2134B0E;
L_2134B0E:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2134B56;
    goto L_2134B17;
L_2134B17:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x2134B3Bu; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[6].u[0] = M32((uint32_t)(0x217E280u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_2134B6E;
L_2134B56:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_2134B6E:
    c->xmm[1] = c->xmm[0];
L_2134B71:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2134BB8;
    goto L_2134B82;
L_2134B82:
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x5Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[1].u[0];
L_2134BB8:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xCCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2134BF1;
    goto L_2134BEE;
L_2134BEE:
    c->xmm[0] = c->xmm[5];
L_2134BF1:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2134C3F;
    goto L_2134BFF;
L_2134BFF:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x8u));
    M32((uint32_t)(edi + 0x8u)) = c->xmm[0].u[0];
L_2134C3F:
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x40u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(edx + 0x44u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx + 0x4u));
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2134C7F;
    goto L_2134C77;
L_2134C77:
    c->xmm[1] = c->xmm[5];
    goto L_2134D3E;
L_2134C7F:
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x124u));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x12Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x150u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if (f.cf) goto L_2134CC1;
    goto L_2134CBC;
L_2134CBC:
    c->xmm[1] = c->xmm[5];
    goto L_2134D3E;
L_2134CC1:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x14Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[2].u[0];
    if (!f.cf) goto L_2134D3E;
    goto L_2134CD3;
L_2134CD3:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x134u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[3].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2134D23;
    goto L_2134CED;
L_2134CED:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2134D23;
    goto L_2134CF6;
L_2134CF6:
    fpush(c, (double)MF32((uint32_t)(esi + 0x150u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp -= 4; M32(esp) = 0x2134D10u; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_2134D3B;
L_2134D23:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x150u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_2134D3B:
    c->xmm[1] = c->xmm[0];
L_2134D3E:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2134D8C;
    goto L_2134D4C;
L_2134D4C:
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
L_2134D8C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2134DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2134DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[6].u[0] = M32((uint32_t)(0x217E280u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x14u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x1Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x4u));
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_2134DFB;
    goto L_2134DF3;
L_2134DF3:
    c->xmm[1] = c->xmm[3];
    goto L_2134EBD;
L_2134DFB:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x78u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x74u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x7Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_2134E36;
    goto L_2134E2E;
L_2134E2E:
    c->xmm[1] = c->xmm[3];
    goto L_2134EBD;
L_2134E36:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x9Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_2134EBD;
    goto L_2134E43;
L_2134E43:
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x84u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = MF32((uint32_t)(0x217E20Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[4].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2134EA2;
    goto L_2134E5D;
L_2134E5D:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2134EA2;
    goto L_2134E66;
L_2134E66:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x2134E8Au; SPILL(); f_216EF60(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[6].u[0] = M32((uint32_t)(0x217E280u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_2134EBA;
L_2134EA2:
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0xA0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
L_2134EBA:
    c->xmm[1] = c->xmm[0];
L_2134EBD:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2134F04;
    goto L_2134ECE;
L_2134ECE:
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x5Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
L_2134F04:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xCCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2134F3D;
    goto L_2134F3A;
L_2134F3A:
    c->xmm[0] = c->xmm[3];
L_2134F3D:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2134F8B;
    goto L_2134F4B;
L_2134F4B:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2134F8B:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x128u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(edi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x124u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x12Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2134FC4;
    goto L_2134FC1;
L_2134FC1:
    c->xmm[0] = c->xmm[3];
L_2134FC4:
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2135012;
    goto L_2134FD2;
L_2134FD2:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x114u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_2135012:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}


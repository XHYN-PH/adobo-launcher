#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_4567E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4567E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xB8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(esp + 0x38u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x3Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x40u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    M32((uint32_t)(esp + 0x44u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    M32((uint32_t)(esp + 0x48u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    c->xmm[7] = c->xmm[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x4Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x8u)), ecx, &f));
    (void)sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x40u, &f);
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x60u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esp + 0x70u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(esp + 0x80u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(esp + 0x90u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(esp + 0xA0u), &c->xmm[7], 16);
    memcpy(MEM + (uint32_t)(esp + 0xB0u), &c->xmm[0], 16);
    if ((f.sf != f.of)) goto L_456BCF;
    goto L_4568DD;
L_4568DD:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edx + 0x20u));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    goto L_456929;
L_456920:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
L_456929:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[0] = c->xmm[6];
    c->xmm[4] = c->xmm[5];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    c->xmm[0] = c->xmm[6];
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    c->xmm[0] = c->xmm[6];
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    c->xmm[0] = c->xmm[6];
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xB0u)));
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[3], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[0], 16);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x40u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x2Cu)), (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x30u)), (uint32_t)0x40u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x34u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x28u)), (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_456920;
    goto L_456BAD;
L_456BAD:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u)));
L_456BCF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x8u)), ecx, &f));
    (void)sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_456CA0;
    goto L_456BE5;
L_456BE5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
L_456BF0:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f));
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x10u, &f);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if ((f.sf == f.of)) goto L_456BF0;
    goto L_456CA0;
L_456CA0:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_456D7A;
    goto L_456CA9;
L_456CA9:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), edx, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), edx, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), edx, &f));
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x38u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x3Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x44u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x48u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x4Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
L_456CE1:
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + edx));
    M32((uint32_t)(esi + edx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + edx));
    M32((uint32_t)(edi + edx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + edx));
    M32((uint32_t)(eax + edx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + edx));
    M32((uint32_t)(eax + edx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + edx));
    M32((uint32_t)(eax + edx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + edx));
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_456CE1;
    goto L_456D7A;
L_456D7A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_456D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_456D80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1E8u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    M32((uint32_t)(esp + 0x24u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[7];
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    M32((uint32_t)(esp + 0x28u)) = c->xmm[2].u[0];
    M32((uint32_t)(esp + 0x2Cu)) = c->xmm[3].u[0];
    M32((uint32_t)(esp + 0x30u)) = c->xmm[4].u[0];
    M32((uint32_t)(esp + 0x34u)) = c->xmm[5].u[0];
    M32((uint32_t)(esp + 0x38u)) = c->xmm[6].u[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x3Cu)) = c->xmm[7].u[0];
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esp + 0x60u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x70u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esp + 0x80u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(esp + 0x90u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(esp + 0xA0u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[0], 16);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((f.sf != f.of)) goto L_45718C;
    goto L_456E6F;
L_456E6F:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_456E80:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xB0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xF0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x140u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    memcpy(MEM + (uint32_t)(esp + 0x190u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xC0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x100u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x150u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x1A0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xD0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x110u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x160u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x1B0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xE0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x120u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x20u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x170u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    memcpy(MEM + (uint32_t)(esp + 0x1C0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x130u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x20u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x180u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x1D0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x1E0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x40u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xFFFFFFF0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x40u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x100u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x140u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x110u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x150u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x120u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x160u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x130u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x170u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x180u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x190u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[6], 16);
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u)));
    memcpy(MEM + (uint32_t)(edi + 0xFFFFFFF0u), &c->xmm[3], 16);
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1B0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1C0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1D0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1E0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_456E80;
    goto L_457176;
L_457176:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    goto L_457190;
L_45718C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_457190:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), esi, &f));
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_45725C;
    goto L_4571A6;
L_4571A6:
L_4571B0:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x10u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    (void)sub32(edi, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_4571B0;
    goto L_45725C;
L_45725C:
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_45731B;
    goto L_457265;
L_457265:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), edx, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x8u)), edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x30u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x34u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x38u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
L_4572A1:
    c->xmm[1].u[0] = M32((uint32_t)(esi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + edx));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[7];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esp + 0x3Cu));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(edi + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_4572A1;
    goto L_45731B;
L_45731B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_457330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_457330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x88u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(esp + 0x28u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x2Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x30u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x34u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    M32((uint32_t)(esp + 0x38u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    c->xmm[4] = c->xmm[0];
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    M32((uint32_t)(esp + 0x3Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    memcpy(MEM + (uint32_t)(esp + 0x70u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x24u)), ecx, &f));
    (void)sub32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0x40u, &f);
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esp + 0x60u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(esp + 0x80u), &c->xmm[0], 16);
    if ((f.sf != f.of)) goto L_4575EB;
    goto L_45742A;
L_45742A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_457430:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi + 0x30u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0x30u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x30u), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x30u), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x30u), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x30u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    c->xmm[0] = c->xmm[3];
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0x40u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(edx + 0x10u), &c->xmm[0], 16);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x40u, &f));
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0x30u), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0x40u, &f);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x30u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if ((f.sf == f.of)) goto L_457430;
    goto L_4575DC;
L_4575DC:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
L_4575EB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x24u)), ecx, &f));
    (void)sub32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_45769D;
    goto L_457601;
L_457601:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_457605:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[0] = c->xmm[1];
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0x10u, &f);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if ((f.sf == f.of)) goto L_457605;
    goto L_45769D;
L_45769D:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_457772;
    goto L_4576A6;
L_4576A6:
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), edx, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), edx, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), edx, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), edx, &f));
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x30u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x34u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x38u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x3Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
L_4576E2:
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(esi + edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(edi + edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(eax + edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(eax + edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(eax + edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    M32((uint32_t)(eax + edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + edx + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_4576E2;
    goto L_457772;
L_457772:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_457780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_457780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1F8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0x40u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    M32((uint32_t)(esp + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x20u)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[5];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    M32((uint32_t)(esp + 0x38u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x20u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[7];
    M32((uint32_t)(esp + 0x28u)) = c->xmm[1].u[0];
    M32((uint32_t)(esp + 0x2Cu)) = c->xmm[2].u[0];
    M32((uint32_t)(esp + 0x30u)) = c->xmm[3].u[0];
    M32((uint32_t)(esp + 0x34u)) = c->xmm[4].u[0];
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x3Cu)) = c->xmm[7].u[0];
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    memcpy(MEM + (uint32_t)(esp + 0x60u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esp + 0x70u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x80u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esp + 0xA0u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(esp + 0xB0u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(esp + 0x90u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[5], 16);
    if ((f.sf != f.of)) goto L_457BB2;
    goto L_45788C;
L_45788C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
L_457890:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    memcpy(MEM + (uint32_t)(esp + 0xC0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    memcpy(MEM + (uint32_t)(esp + 0x100u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    memcpy(MEM + (uint32_t)(esp + 0x150u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u)));
    memcpy(MEM + (uint32_t)(esp + 0x1A0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xD0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x110u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x160u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    memcpy(MEM + (uint32_t)(esp + 0x1B0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xE0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x120u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x170u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    memcpy(MEM + (uint32_t)(esp + 0x1C0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xF0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x130u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x180u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    memcpy(MEM + (uint32_t)(esp + 0x1D0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x140u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x190u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x1E0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x40u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x40u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x1F0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x40u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x100u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x110u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x120u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x130u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x140u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[6], 16);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x150u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xB0u)));
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[2], 16);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1B0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x160u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1C0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x170u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1D0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x180u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1E0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x190u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1F0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u)));
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x40u, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    if ((f.sf == f.of)) goto L_457890;
    goto L_457B98;
L_457B98:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u)));
L_457BB2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), esi, &f));
    (void)sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x10u, &f);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    if ((f.sf != f.of)) goto L_457C89;
    goto L_457BCC;
L_457BCC:
L_457BD0:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x10u, &f);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    if ((f.sf == f.of)) goto L_457BD0;
    goto L_457C89;
L_457C89:
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_457D5D;
    goto L_457C92;
L_457C92:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), edx, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f));
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x30u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x34u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x38u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_457CD0:
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edi + edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esp + 0x3Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esp + 0x20u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_457CD0;
    goto L_457D5D;
L_457D5D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_457D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_457D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xD8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(esp + 0x48u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x4Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x50u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x54u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    M32((uint32_t)(esp + 0x58u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    c->xmm[7] = c->xmm[0];
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    M32((uint32_t)(esp + 0x5Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    memcpy(MEM + (uint32_t)(esp + 0xC0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), ecx, &f));
    (void)sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f);
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0x60u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x70u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esp + 0x80u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(esp + 0x90u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(esp + 0xA0u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(esp + 0xB0u), &c->xmm[7], 16);
    memcpy(MEM + (uint32_t)(esp + 0xD0u), &c->xmm[0], 16);
    if ((f.sf != f.of)) goto L_4581F4;
    goto L_457E88;
L_457E88:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edx + 0x20u));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    goto L_457EE9;
L_457EE0:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
L_457EE9:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[0] = c->xmm[6];
    c->xmm[4] = c->xmm[5];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    c->xmm[0] = c->xmm[6];
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    c->xmm[0] = c->xmm[6];
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    c->xmm[0] = c->xmm[6];
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xB0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    c->xmm[0] = c->xmm[6];
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xC0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xD0u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x40u)), (uint32_t)0x40u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x28u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x2Cu)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x30u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x34u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x44u)), (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[3], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x38u)), (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f);
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[0], 16);
    if ((f.sf == f.of)) goto L_457EE0;
    goto L_4581CF;
L_4581CF:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xB0u)));
L_4581F4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), ecx, &f));
    (void)sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_4582DD;
    goto L_45820A;
L_45820A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_458210:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f));
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if ((f.sf == f.of)) goto L_458210;
    goto L_4582DD;
L_4582DD:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_4583D1;
    goto L_4582E6;
L_4582E6:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), edx, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), edx, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x24u)), edx, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), edx, &f));
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x4Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x50u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x54u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x58u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x5Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
L_458322:
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + edx));
    M32((uint32_t)(esi + edx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + edx));
    M32((uint32_t)(edi + edx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + edx));
    M32((uint32_t)(eax + edx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + edx));
    M32((uint32_t)(eax + edx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + edx));
    M32((uint32_t)(eax + edx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + edx));
    M32((uint32_t)(eax + edx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + edx));
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_458322;
    goto L_4583D1;
L_4583D1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4583E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4583E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x248u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    M32((uint32_t)(esp + 0x30u)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[0];
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    M32((uint32_t)(esp + 0x34u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    M32((uint32_t)(esp + 0x38u)) = c->xmm[2].u[0];
    M32((uint32_t)(esp + 0x3Cu)) = c->xmm[3].u[0];
    M32((uint32_t)(esp + 0x40u)) = c->xmm[4].u[0];
    M32((uint32_t)(esp + 0x44u)) = c->xmm[5].u[0];
    M32((uint32_t)(esp + 0x48u)) = c->xmm[6].u[0];
    M32((uint32_t)(esp + 0x4Cu)) = c->xmm[7].u[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    memcpy(MEM + (uint32_t)(esp + 0x60u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esp + 0x70u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x80u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esp + 0x90u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(esp + 0xB0u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(esp + 0xC0u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(esp + 0xD0u), &c->xmm[7], 16);
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[0], 16);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((f.sf != f.of)) goto L_45888C;
    goto L_4584F3;
L_4584F3:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
L_458500:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x180u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x120u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x1E0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x240u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xE0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x130u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x190u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x1F0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xF0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x140u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x1A0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x200u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x100u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x150u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x20u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x1B0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x210u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x110u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x160u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x20u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x1C0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    memcpy(MEM + (uint32_t)(esp + 0x220u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x170u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x20u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x40u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x40u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    memcpy(MEM + (uint32_t)(esp + 0x1D0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x20u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    memcpy(MEM + (uint32_t)(esp + 0x230u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xA0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x180u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x100u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x110u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xFFFFFFF0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x120u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x130u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1E0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x140u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x190u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x150u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x160u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1B0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x170u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1C0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1D0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x240u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[7], 16);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x40u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1F0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(edi), &c->xmm[1], 16);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x200u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x210u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x220u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x230u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xB0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xC0u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xD0u)));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_458500;
    goto L_458870;
L_458870:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u)));
    goto L_458890;
L_45888C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
L_458890:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), esi, &f));
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_458983;
    goto L_4588A6;
L_4588A6:
L_4588B0:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f));
    memcpy(MEM + (uint32_t)(esp + 0xA0u), &c->xmm[0], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    (void)sub32(edi, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_4588B0;
    goto L_458983;
L_458983:
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_458A62;
    goto L_45898C;
L_45898C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), edx, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), edx, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x38u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x3Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x40u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x44u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x48u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
L_4589D0:
    c->xmm[1].u[0] = M32((uint32_t)(esi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + edx));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esp + 0x4Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esp + 0x30u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(edi + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_4589D0;
    goto L_458A62;
L_458A62:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_458A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_458A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x188u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x160u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_458AA4;
    goto L_458A9A;
L_458A9A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x458A9Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_458AA4:
    (void)sub32(TL32((uint32_t)(esi + 0x120u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    if (f.zf) { ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu))); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x164u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x458ABCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x120u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_458ADB;
    goto L_458AC9;
L_458AC9:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x11Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x458AD8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_458ADB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_458AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_458AF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x184u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_458B43;
    goto L_458B34;
L_458B34:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x124u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_458B46;
L_458B43:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
L_458B46:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    if (!f.zf) { ecx = (uint32_t)(edi); }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x8u);
L_458B70:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    ebx = (uint32_t)(eax);
    if ((!f.zf && f.sf == f.of)) { ebx = (uint32_t)(ecx); }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_458BB3;
    goto L_458B7E;
L_458B7E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
L_458B90:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(esi + 0x10Cu)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)TL32((uint32_t)(esi + 0x108u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(eax + 0x20u)), &f));
    M32((uint32_t)(ebp + edi*4 + 0xFFFFFFDCu)) = (uint32_t)(edx);
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_458B90;
    goto L_458BB0;
L_458BB0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_458BB3:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    eax = (uint32_t)((uint32_t)0x65A058u);
    ecx = (uint32_t)((uint32_t)0x659CC8u);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)((uint32_t)(eax + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + ebx*4 + 0xFFFFFFFCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x458BE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(add32(edx, ebx, &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0x8u);
    if (!f.zf) goto L_458B70;
    goto L_458BFE;
L_458BFE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_458C66;
    goto L_458C04;
L_458C04:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x124u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), (uint32_t)0x6u, &f);
    if (!f.zf) goto L_458C4C;
    goto L_458C23;
L_458C23:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x633ABCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_458C4C;
    goto L_458C35;
L_458C35:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x458C47u; SPILL(); f_443FA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_458C66;
L_458C4C:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x44u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x458C63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_458C66:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFC4u)); edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x188u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)eax; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(esi + 0xFCu)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x160u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_458C98;
    goto L_458C8F;
L_458C8F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x458C95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_458C98:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    (void)sub32(TL32((uint32_t)(esi + 0x120u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    if (!f.zf) { edi = (uint32_t)(eax); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x164u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x458CB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x120u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_458CCF;
    goto L_458CBD;
L_458CBD:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x11Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x458CCCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_458CCF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x458CDCu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_458CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_458CE0;
L_443FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    esi = (uint32_t)((uint32_t)(ecx + eax));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if (!f.cf) goto L_443FF7;
    goto L_443FB7;
L_443FB7:
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (!f.cf) goto L_443FD0;
    goto L_443FBC;
L_443FBC:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_443FCA;
    goto L_443FC0;
L_443FC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + ecx)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_443FC0;
    goto L_443FCA;
L_443FCA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_443FD0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF0u));
L_443FE0:
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_443FEB;
    goto L_443FE4;
L_443FE4:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_443FCA;
    goto L_443FE8;
L_443FE8:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF0u));
L_443FEB:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + eax)));
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    goto L_443FE0;
L_443FF7:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFC0u));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFC0u), &f));
L_444020:
    (void)sub32(ecx, eax, &f);
    if ((f.cf || f.zf)) goto L_44402B;
    goto L_444024;
L_444024:
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_443FCA;
    goto L_444028;
L_444028:
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFC0u));
L_44402B:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx + 0x30u)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[1], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    goto L_444020;
L_458CE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    edx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x458CF6u; SPILL(); f_44DC20(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(esi));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(ebx + 0x10Cu)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x124u)));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(ebx + 0x108u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(edx);
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x20u)), &f));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x18Cu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sub32(esi, eax, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x34u)), (uint32_t)0x6u, &f);
    if (!f.zf) goto L_458D5C;
    goto L_458D35;
L_458D35:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x633ABCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_458D5C;
    goto L_458D47;
L_458D47:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_443FA0;
L_458D5C:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x44u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x15Cu)));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x458D71u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_458D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_458D80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { int64_t r_ = (int64_t)(int32_t)M32((uint32_t)(ebp + 0x8u)) * (int32_t)(uint32_t)0x68u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi + 0xFFFFFFACu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x7Cu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(eax + ebx*8));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x80u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(eax + edx*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf == f.of)) goto L_458E85;
    goto L_458DD5;
L_458DD5:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_458E4D;
    goto L_458DE2;
L_458DE2:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10Cu)), &f);
    if (!f.zf) goto L_458DFE;
    goto L_458DF5;
L_458DF5:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_458DFE:
    (void)sub32(TL32((uint32_t)(edi + 0x184u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_458E32;
    goto L_458E07;
L_458E07:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(edi + 0x10Cu)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)TL32((uint32_t)(edi + 0x108u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x20u)), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x458E30u; SPILL(); f_44DC20(c); RELOAD();
    goto L_458E3F;
L_458E32:
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x458E3Fu; SPILL(); f_458CE0(c); RELOAD();
L_458E3F:
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_458DE2;
    goto L_458E47;
L_458E47:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_458E4D:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x458E5Du; SPILL(); f_458AF0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf != f.of)) goto L_458DD5;
    goto L_458E85;
L_458E85:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_458E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_458E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x108u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(ebx + 0xCu)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebx + 0x20u)), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0xFCu)), &f));
    esp -= 4; M32(esp) = 0x458EC4u; SPILL(); f_458A70(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x7F61B1E6u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0xCu)), &f)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10Cu)), &f);
    if (!f.zf) goto L_458EE5;
    goto L_458EDE;
L_458EDE:
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
L_458EE5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_458EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_458EF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x108u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x124u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)TL32((uint32_t)(edi + 0xCu)); ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(edi + 0x20u)), &f));
    edx = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), (uint32_t)0x6u, &f);
    if (!f.zf) goto L_458F51;
    goto L_458F26;
L_458F26:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x633ABCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_458F51;
    goto L_458F38;
L_458F38:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x458F4Cu; SPILL(); f_443FA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_458F6C;
L_458F51:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x44u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x458F69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_458F6C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(esi);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x24u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xFCu)), &f));
    esp -= 4; M32(esp) = 0x458F89u; SPILL(); f_458A70(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x7F61B1E6u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0xCu)), &f)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10Cu)), &f);
    if (!f.zf) goto L_458FAA;
    goto L_458FA3;
L_458FA3:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_458FAA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_458FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_458FB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    c->xmm[1].u[0] = M32((uint32_t)(0x633D94u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(edx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    esi = (uint32_t)(sub32(esi, ebx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x8u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
L_459000:
    (void)sub32(esi, (uint32_t)0x8u, &f);
    edi = (uint32_t)(esi);
    if ((!f.zf && f.sf == f.of)) { edi = (uint32_t)(ecx); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_4590ED;
    goto L_459012;
L_459012:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(eax + 0x4u)), &f));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    esi = (uint32_t)(add32(esi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ebx);
L_459023:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(ebx + 0x10Cu)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)TL32((uint32_t)(eax + 0x108u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFDCu)) = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_459078;
    goto L_459048;
L_459048:
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_45905C;
    goto L_459055;
L_459055:
    edx = (uint32_t)((uint32_t)0x1u);
    goto L_45905E;
L_45905C:
    edx = (uint32_t)(logic32(0, &f));
L_45905E:
    c->xmm[0].u[0] = M32((uint32_t)(ebx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_459072;
    goto L_45906B;
L_45906B:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_459074;
L_459072:
    eax = (uint32_t)(logic32(0, &f));
L_459074:
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_4590E9;
    goto L_459078;
L_459078:
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_459023;
    goto L_45907E;
L_45907E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_459084:
    c->xmm[0].u[0] = M32((uint32_t)(ebx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)0x659FE8u);
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_45909B;
    goto L_459096;
L_459096:
    ecx = (uint32_t)((uint32_t)0x65A008u);
L_45909B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + edi*4 + 0xFFFFFFFCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4590B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(0x633D94u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(add32(edx, edi, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    esi = (uint32_t)(sub32(esi, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    if (!f.zf) goto L_459000;
    goto L_4590D8;
L_4590D8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4590E5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4590E9:
    edi = (uint32_t)(ecx);
    goto L_45907E;
L_4590ED:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    goto L_459084;
}

void f_459100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_459100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    { int64_t r_ = (int64_t)(int32_t)M32((uint32_t)(ebp + 0x8u)) * (int32_t)(uint32_t)0x68u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi + 0xFFFFFFACu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi + 0xFFFFFFB4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x7Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(TL32((uint32_t)(edi + 0x184u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x80u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)(eax + ecx*4));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    if (f.zf) goto L_459172;
    goto L_45915A;
L_45915A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x128u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi + 0x124u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x458EF0u);
    goto L_45917F;
L_459172:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x458E90u);
L_45917F:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(edi + 0x18Cu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi + 0x10Cu)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_4591CC;
    goto L_4591AA;
L_4591AA:
L_4591B0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x108u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(ecx + eax), (uint32_t)((uint32_t)0x7F61B1E6u));
    (void)sub32(edx, TL32((uint32_t)(edi + 0x10Cu)), &f);
    if ((f.sf != f.of)) goto L_4591B0;
    goto L_4591CC;
L_4591CC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f);
    if ((f.sf == f.of)) goto L_459350;
    goto L_4591E7;
L_4591E7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_4591F0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    (void)sub32(ebx, ecx, &f);
    if ((f.sf != f.of)) goto L_459325;
    goto L_459200;
L_459200:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if ((f.sf != f.of)) goto L_45920C;
    goto L_459208;
L_459208:
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_45921D;
    goto L_45920C;
L_45920C:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if ((f.sf != f.of)) goto L_459325;
    goto L_459215;
L_459215:
    (void)sub32(ebx, edx, &f);
    if ((f.sf == f.of)) goto L_459325;
    goto L_45921D;
L_45921D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    if (f.zf) goto L_459237;
    goto L_45922F;
L_45922F:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_459237;
    goto L_459234;
L_459234:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
L_459237:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_459256;
    goto L_459245;
L_459245:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
L_459256:
    (void)sub32(ebx, edx, &f);
    if ((f.sf != f.of)) goto L_45925D;
    goto L_45925A;
L_45925A:
    ebx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
L_45925D:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_45926B;
    goto L_459263;
L_459263:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_45926B:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x459277u; SPILL(); f_44DC20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x184u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4592E7;
    goto L_459283;
L_459283:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x124u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(edi + 0x18Cu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x34u)), (uint32_t)0x6u, &f);
    if (!f.zf) goto L_4592CC;
    goto L_45929F;
L_45929F:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x633ABCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_4592CC;
    goto L_4592B1;
L_4592B1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(edi + 0x18Cu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4592C7u; SPILL(); f_443FA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_4592E7;
L_4592CC:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x44u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x15Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4592E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_4592E7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10Cu)), &f);
    if (!f.zf) goto L_459304;
    goto L_4592F8;
L_4592F8:
    (void)sub32(ebx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_459304;
    goto L_4592FC;
L_4592FC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = 0x459301u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_459304:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45931Au; SPILL(); f_458FB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_459325;
    goto L_459322;
L_459322:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_459325:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f);
    if ((f.sf != f.of)) goto L_4591F0;
    goto L_45934D;
L_45934D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_459350:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if ((f.sf == f.of)) goto L_459370;
    goto L_459358;
L_459358:
    ebx = (uint32_t)(eax);
L_459360:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = 0x459365u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), ebx, &f);
    if ((f.sf != f.of)) goto L_459360;
    goto L_45936D;
L_45936D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_459370:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_45938E;
    goto L_459378;
L_459378:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1Cu, &f));
L_459380:
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_459386;
    goto L_459384;
L_459384:
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_459386:
    esi = (uint32_t)(add32(esi, (uint32_t)0x68u, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_459380;
    goto L_45938E;
L_45938E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4593A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4593A0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    c->xmm[5].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_459414;
    goto L_4593CC;
L_4593CC:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)0x5u);
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_459414;
    goto L_4593DB;
L_4593DB:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_45940F;
    goto L_4593E0;
L_4593E0:
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    edx = (uint32_t)((uint32_t)0x6u);
    c->xmm[2] = c->xmm[4];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
    c->xmm[0] = c->xmm[5];
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_459414;
    goto L_45940F;
L_45940F:
    edx = (uint32_t)((uint32_t)0x4u);
L_459414:
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x5BDCF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x5BDD20u)));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_459446;
    goto L_459432;
L_459432:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_459446;
    goto L_459439;
L_459439:
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x7u));
L_459446:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if (f.cf) goto L_459480;
    goto L_459465;
L_459465:
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = 0x459474u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) + ST(0);
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_459495;
L_459480:
    M32((uint32_t)(esp)) = c->xmm[1].u[0];
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = 0x459488u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) + ST(0);
    ST(0) = ST(0) / (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    MF32((uint32_t)(ebp + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_459495:
    c->xmm[2] = c->xmm[0];
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0x0u));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (a_ < b_) ? ~0u : 0; } }
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[3].f[0])));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_4594DD;
    goto L_4594D4;
L_4594D4:
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0x1u));
    goto L_4594EF;
L_4594DD:
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4594E8;
    goto L_4594E3;
L_4594E3:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4594EF;
    goto L_4594E8;
L_4594E8:
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0x2u));
L_4594EF:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4594FCu; SPILL(); f_444340(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_45951A;
    goto L_45950D;
L_45950D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub32(TL32((uint32_t)(esi + 0x48u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_45951A;
    goto L_459517;
L_459517:
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
L_45951A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(eax));
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_459533;
    goto L_45952A;
L_45952A:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_459533;
    goto L_459530;
L_459530:
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(ecx));
L_459533:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_45953F;
    goto L_45953A;
L_45953A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    goto L_459548;
L_45953F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
L_459548:
    eax = (uint32_t)((uint32_t)(ecx*8));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(eax*4 + 0x4u));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_459596;
    goto L_459577;
L_459577:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(ecx*8));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(ecx));
L_459596:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4595A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4595A0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_459696;
    goto L_459601;
L_459601:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = 0x45960Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFECu));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    c->xmm[2].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    MF32((uint32_t)(ebp + 0xFFFFFFDCu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esp)) = c->xmm[6].u[0];
    esp -= 4; M32(esp) = 0x45964Cu; SPILL(); f_4447C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    c->xmm[2].u[0] = eax; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(esp)) = c->xmm[6].u[0];
    esp -= 4; M32(esp) = 0x459688u; SPILL(); f_4447C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    goto L_459896;
L_459696:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_459899;
    goto L_45969F;
L_45969F:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[1].u[0];
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = 0x4596ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0xFFFFFFD8u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[5].u[0];
    M32((uint32_t)(esp)) = c->xmm[6].u[0];
    esp -= 4; M32(esp) = 0x4596ECu; SPILL(); f_4447C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    c->xmm[2].u[0] = edi; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[5].u[0];
    M32((uint32_t)(esp)) = c->xmm[6].u[0];
    esp -= 4; M32(esp) = 0x459717u; SPILL(); f_4447C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    edx = (uint32_t)(inc32(edx, &f));
    c->xmm[6].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(neg32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_4597E1;
    goto L_459745;
L_459745:
    c->xmm[0].u[0] = M32((uint32_t)(0x633DE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3] = c->xmm[0];
L_459750:
    c->xmm[2].u[0] = edx; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    esi = (uint32_t)(logic32(0, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[6].f[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1] = c->xmm[2];
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) { esi = (uint32_t)(ecx); }
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4597E1;
    goto L_4597CD;
L_4597CD:
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_4597D5;
    goto L_4597D1;
L_4597D1:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_4597D7;
    goto L_4597D5;
L_4597D5:
    TS32((uint32_t)(esi), (uint32_t)(edx));
L_4597D7:
    edx = (uint32_t)(dec32(edx, &f));
    (void)sub32(edx, TL32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if ((f.sf == f.of)) goto L_459750;
    goto L_4597E1;
L_4597E1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(edx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_459893;
    goto L_4597F6;
L_4597F6:
    c->xmm[0].u[0] = M32((uint32_t)(0x633DE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3] = c->xmm[0];
L_459801:
    c->xmm[2].u[0] = edx; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    esi = (uint32_t)(logic32(0, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[6].f[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1] = c->xmm[2];
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) { esi = (uint32_t)(ecx); }
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_459893;
    goto L_45987E;
L_45987E:
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_459886;
    goto L_459882;
L_459882:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_459889;
    goto L_459886;
L_459886:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
L_459889:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_459801;
    goto L_459893;
L_459893:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_459896:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_459899:
    (void)sub32(TL32((uint32_t)(edi + 0x40u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4598E6;
    goto L_45989F;
L_45989F:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_4598C6;
    goto L_4598A5;
L_4598A5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_4598C4;
    goto L_4598AC;
L_4598AC:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x11u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_4598C4;
    goto L_4598B5;
L_4598B5:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4598C4:
    (void)logic32((uint32_t)(edx & edx), &f);
L_4598C6:
    if (!f.sf) goto L_4598FC;
    goto L_4598C8;
L_4598C8:
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), edi, &f);
    if ((f.sf == f.of)) goto L_4598FC;
    goto L_4598D0;
L_4598D0:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFEFu));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4598FC;
    goto L_4598DA;
L_4598DA:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4598E6:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_4598F1;
    goto L_4598EB;
L_4598EB:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_4598F1:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), ecx, &f);
    if ((f.sf != f.of)) goto L_4598FC;
    goto L_4598F6;
L_4598F6:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_4598FC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_459910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_459910:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFB8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_459970;
    goto L_459952;
L_459952:
    ecx = (uint32_t)(eax);
    esi = (uint32_t)(eax);
L_459956:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if ((f.zf || f.sf != f.of)) { eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u))); }
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_459956;
    goto L_45996D;
L_45996D:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_459970:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD628u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    edi = (uint32_t)(TL8((uint32_t)(ecx + 0x5BDCC8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD628u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(edi + 0x34u)), (uint32_t)0x6u, &f);
    if (!f.zf) goto L_4599AC;
    goto L_4599A0;
L_4599A0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x34u)), (uint32_t)0x6u, &f);
    if (f.zf) goto L_459A1B;
    goto L_4599A9;
L_4599A9:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_4599AC:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFBu, &f));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_4599DE;
    goto L_4599B4;
L_4599B4:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFBu, &f));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_4599DE;
    goto L_4599BC;
L_4599BC:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4599CB;
    goto L_4599C2;
L_4599C2:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x4u));
    goto L_459A1B;
L_4599CB:
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5C7270u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(ecx));
    goto L_459A1E;
L_4599DE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFF5u, &f));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_4599FD;
    goto L_4599E9;
L_4599E9:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFBu, &f));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_4599FD;
    goto L_4599F4;
L_4599F4:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x3u));
    goto L_459A1B;
L_4599FD:
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_459A1B;
    goto L_459A02;
L_459A02:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFF5u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB8u), (uint32_t)((uint32_t)0x1u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.cf || f.zf)) { ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB8u))); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
L_459A1B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_459A1E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x5BDCC8u)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), eax, &f);
    if (!f.zf) goto L_459EEB;
    goto L_459A31;
L_459A31:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + 0x5C72F8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x659CE8u, &f));
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.zf || f.sf != f.of)) goto L_459AB0;
    goto L_459A51;
L_459A51:
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.zf || f.sf != f.of)) goto L_459AB0;
    goto L_459A56;
L_459A56:
    c->xmm[5].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_459A70;
    goto L_459A63;
L_459A63:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edx + 0x68u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    goto L_459AC5;
L_459A70:
    c->xmm[0].u[0] = M32((uint32_t)(0x633B18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_459A84;
    goto L_459A7D;
L_459A7D:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_459AC2;
L_459A84:
    c->xmm[0].u[0] = M32((uint32_t)(0x633B34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (f.cf) goto L_459A9B;
    goto L_459A94;
L_459A94:
    eax = (uint32_t)((uint32_t)0x3u);
    goto L_459AC5;
L_459A9B:
    c->xmm[0].u[0] = M32((uint32_t)(0x633B50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(logic32(0, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.cf);
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
    goto L_459AC5;
L_459AB0:
    c->xmm[5].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, edi, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    eax = (uint32_t)(add32(eax, (uint32_t)0x6u, &f));
L_459AC2:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_459AC5:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[2].u[0] = TL32((uint32_t)(ecx + 0x48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0xCu));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(edx + 0x18u));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(logic32(0, &f));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)TL32((uint32_t)(ebp + 0xFFFFFFF0u)); edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(ebp + 0xFFFFFFF0u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)((uint32_t)(eax*4 + 0x4u));
    eax = (uint32_t)((uint32_t)(edi*4 + 0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    if (f.zf) goto L_459B4D;
    goto L_459B47;
L_459B47:
    eax = (uint32_t)((uint32_t)(edx + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
L_459B4D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((uint32_t)(eax + 0xC0u));
    (void)logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f);
    if (!f.zf) { edx = (uint32_t)(eax); }
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x68u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    if (!f.zf) goto L_459B75;
    goto L_459B6B;
L_459B6B:
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if ((!f.zf && f.sf == f.of)) { ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u))); }
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
L_459B75:
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(ebx + 0x14u)) * (int32_t)(uint32_t)0x68u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[2].u[0] = M32((uint32_t)(0x5C7140u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
L_459B90:
    ecx = (uint32_t)((uint32_t)(edx + 0xFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF0u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & edx), &f);
    eax = (uint32_t)(ecx);
    if (f.zf) { eax = (uint32_t)(esi); }
    esi = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(ecx + 0x1A3u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF0u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB8u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_459BC6;
    goto L_459BC0;
L_459BC0:
    TS32((uint32_t)(esi + 0x150u), (uint32_t)(edx));
L_459BC6:
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_459CD1;
    goto L_459BD1;
L_459BD1:
    TS32((uint32_t)(esi + 0x14Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(esi + 0x190u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(esi + 0x188u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(esi + 0x18Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(esi + 0x17Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(esi + 0x180u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(esi + 0x168u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB0u)));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    TS32((uint32_t)(esi + 0x16Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(esi + 0x184u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(esi + 0x170u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(esi + 0x10Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x174u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x160u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_459C79;
    goto L_459C60;
L_459C60:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5C72FCu)));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5C71DCu)));
    goto L_459CB3;
L_459C79:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_459C90;
    goto L_459C7E;
L_459C7E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5C7234u)));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(eax));
    goto L_459CAC;
L_459C90:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_459CA7;
    goto L_459C95;
L_459C95:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5C7234u)));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(eax));
    goto L_459CB9;
L_459CA7:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_459CB9;
    goto L_459CAC;
L_459CAC:
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5C7208u)));
L_459CB3:
    TS32((uint32_t)(esi + 0x160u), (uint32_t)(eax));
L_459CB9:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_459D8A;
    goto L_459CC5;
L_459CC5:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (f.zf) goto L_459D9C;
    goto L_459CCE;
L_459CCE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_459CD1:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_459D3D;
    goto L_459CD8;
L_459CD8:
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
L_459CE0:
    edx = (uint32_t)(add32(edx, (uint32_t)0xFu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF0u), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_459CF6;
    goto L_459CEA;
L_459CEA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    TS32((uint32_t)(edi + eax), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_459CF6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFu, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF0u), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_459D12;
    goto L_459D05;
L_459D05:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    TS32((uint32_t)(eax + edi + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_459D12:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFu, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF0u), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_459D2E;
    goto L_459D21;
L_459D21:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    TS32((uint32_t)(eax + edi + 0x24u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_459D2E:
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ebp + 0xFFFFFFC4u)), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x68u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFCCu)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_459CE0;
    goto L_459D3A;
L_459D3A:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_459D3D:
    (void)sub32(TL32((uint32_t)(edi + 0x68u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_459DF3;
    goto L_459D47;
L_459D47:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFC4u)), &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(ebx + 0x14u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x78u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x74u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_459DC6;
    goto L_459D63;
L_459D63:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_459DF0;
    goto L_459D6B;
L_459D6B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(ecx);
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    goto L_459DF3;
L_459D8A:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_459CCE;
    goto L_459D93;
L_459D93:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_459CCE;
    goto L_459D9C;
L_459D9C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(eax + 0x18u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    if ((f.cf || f.zf)) goto L_459DB7;
    goto L_459DA8;
L_459DA8:
    TS32((uint32_t)(esi + 0x160u), (uint32_t)((uint32_t)0x44DB60u));
    goto L_459CD1;
L_459DB7:
    TS32((uint32_t)(esi + 0x158u), (uint32_t)((uint32_t)0x44DB60u));
    goto L_459CD1;
L_459DC6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF0u), &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_459DD9;
    goto L_459DD3;
L_459DD3:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_459DD9:
    edx = (uint32_t)(add32(edx, (uint32_t)0xFu, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF0u), &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_459DEB;
    goto L_459DE8;
L_459DE8:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edx));
L_459DEB:
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x78u)), &f));
    goto L_459DF6;
L_459DF0:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_459DF3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_459DF6:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF0u), &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_459E05;
    goto L_459E03;
L_459E03:
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_459E05:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFu));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF0u), &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_459E1D;
    goto L_459E1A;
L_459E1A:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_459E1D:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x58u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x38u)), &f);
    if (!f.zf) goto L_459E9C;
    goto L_459E28;
L_459E28:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x3Cu)), &f);
    if (!f.zf) goto L_459E9C;
    goto L_459E33;
L_459E33:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x40u)), &f);
    if (!f.zf) goto L_459E9C;
    goto L_459E3E;
L_459E3E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x14u)), &f);
    if (!f.zf) goto L_459E9C;
    goto L_459E49;
L_459E49:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(edi + 0x18u));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edi + 0x20u));
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_459E6B;
    goto L_459E68;
L_459E68:
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
L_459E6B:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_459E73;
    goto L_459E70;
L_459E70:
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_459E73:
    c->xmm[2].u[0] = M32((uint32_t)(0x6339A4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_459E9C;
    goto L_459E80;
L_459E80:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_459E9C;
    goto L_459E85;
L_459E85:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x68u)), &f);
    if (!f.zf) goto L_459E96;
    goto L_459E8D;
L_459E8D:
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x1u));
    goto L_459EBB;
L_459E96:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(eax));
L_459E9C:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF0u), &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_459EA8;
    goto L_459EA6;
L_459EA6:
    TS32((uint32_t)(edi), (uint32_t)(ecx));
L_459EA8:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFu, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x54u)), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF0u), &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_459EB8;
    goto L_459EB5;
L_459EB5:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ecx));
L_459EB8:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x58u)), &f));
L_459EBB:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_459EF6;
    goto L_459EBF;
L_459EBF:
    eax = (uint32_t)((uint32_t)(ecx + 0xFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x459ECBu; SPILL(); f_574EF6(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(0x5C7140u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edx = (uint32_t)(eax);
    c->xmm[5].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_459B90;
    goto L_459EEB;
L_459EEB:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_459EF6:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x459F04u; SPILL(); f_4456C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BDD50u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    (void)sub32(ecx, (uint32_t)0xCu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_459F3F;
    goto L_459F2B;
L_459F2B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD6C0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)(eax));
L_459F3F:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)((uint32_t)(esi + 0x124u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x128u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x459F5Du; SPILL(); f_4444D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x128u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x64u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x44u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x459F7Au; SPILL(); f_4452E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x7Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + 0x44u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x459F8Cu; SPILL(); f_443FA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_459FA7;
    goto L_459F95;
L_459F95:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x459FA1u; SPILL(); f_4456C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_459FA7:
    { uint32_t v_ = 0x7Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x7Cu));
    esp -= 4; M32(esp) = 0x459FB1u; SPILL(); f_443FA0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x16Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x90u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_45A02C;
    goto L_459FE7;
L_459FE7:
    ecx = (uint32_t)(neg32(ecx, &f));
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(esi));
L_459FF7:
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(edi));
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)((uint32_t)(ecx + 0x68u));
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f)));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)));
    esi = (uint32_t)(dec32(esi, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx + 0xFFFFFF9Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFC4u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFBCu)), (uint32_t)0x1u, &f)));
    TS32((uint32_t)(ecx + 0xFFFFFF98u), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0xFFFFFFA0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    if (!f.zf) goto L_459FF7;
    goto L_45A029;
L_45A029:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_45A02C:
    (void)sub32(TL32((uint32_t)(esi + 0xE4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xE0u)));
    TS32((uint32_t)(esi + 0x10Cu), (uint32_t)(eax));
    if (!f.zf) goto L_45A04E;
    goto L_45A041;
L_45A041:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_45A04E;
    goto L_45A048;
L_45A048:
    TS32((uint32_t)(esi + 0x10Cu), (uint32_t)(ecx));
L_45A04E:
    (void)sub32(TL32((uint32_t)(ebx + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45A229;
    goto L_45A058;
L_45A058:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFCu, &f));
    if (!f.sf) { edx = (uint32_t)(eax); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    edi = (uint32_t)(logic32(0, &f));
L_45A080:
    ecx = (uint32_t)(edx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_45A118;
    goto L_45A08A;
L_45A08A:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_45A0ED;
    goto L_45A091;
L_45A091:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
L_45A0A0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi)));
    TS32((uint32_t)(eax + ecx*4), (uint32_t)((uint32_t)0x461C3C00u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi)));
    TS32((uint32_t)(eax + ecx*4 + 0x4u), (uint32_t)((uint32_t)0x461C3C00u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi)));
    TS32((uint32_t)(eax + ecx*4 + 0x8u), (uint32_t)((uint32_t)0x461C3C00u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi)));
    TS32((uint32_t)(eax + ecx*4 + 0xCu), (uint32_t)((uint32_t)0x461C3C00u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_45A0A0;
    goto L_45A0EA;
L_45A0EA:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_45A0ED:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_45A118;
    goto L_45A0F4;
L_45A0F4:
L_45A100:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi)));
    TS32((uint32_t)(eax + ecx*4), (uint32_t)((uint32_t)0x461C3C00u));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_45A100;
    goto L_45A118;
L_45A118:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_45A219;
    goto L_45A122;
L_45A122:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(esi + 0x10Cu)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_45A219;
    goto L_45A133;
L_45A133:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_45A206;
    goto L_45A13B;
L_45A13B:
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_45A1CA;
    goto L_45A146;
L_45A146:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFDu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
L_45A150:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x108u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(ebp + 0xFFFFFFF0u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + edi + 0x20u)), &f));
    TS32((uint32_t)(ecx + edx*4), (uint32_t)((uint32_t)0x461C3C00u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x108u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(ebp + 0xFFFFFFF0u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + edi + 0x20u)), &f));
    TS32((uint32_t)(ecx + edx*4 + 0x4u), (uint32_t)((uint32_t)0x461C3C00u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x108u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(ebp + 0xFFFFFFF0u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + edi + 0x20u)), &f));
    TS32((uint32_t)(ecx + edx*4 + 0x8u), (uint32_t)((uint32_t)0x461C3C00u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x108u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(ebp + 0xFFFFFFF0u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + edi + 0x20u)), &f));
    TS32((uint32_t)(ecx + edx*4 + 0xCu), (uint32_t)((uint32_t)0x461C3C00u));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(edx, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f);
    if ((f.sf != f.of)) goto L_45A150;
    goto L_45A1C7;
L_45A1C7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_45A1CA:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_45A206;
    goto L_45A1D1;
L_45A1D1:
L_45A1E0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x108u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(ebp + 0xFFFFFFF0u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + edi + 0x20u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + edx*4), (uint32_t)((uint32_t)0x461C3C00u));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_45A1E0;
    goto L_45A203;
L_45A203:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_45A206:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(ecx));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10Cu)), &f);
    if ((f.sf != f.of)) goto L_45A133;
    goto L_45A219;
L_45A219:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x68u, &f));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(sub32(TL32((uint32_t)(ebx + 0x14u)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_45A080;
    goto L_45A229;
L_45A229:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45A240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45A240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x74u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x78u)));
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), (uint32_t)0x6u, &f);
    TS32((uint32_t)(esi + 0xF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    TS32((uint32_t)(esi + 0x100u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    TS32((uint32_t)(esi + 0x104u), (uint32_t)(eax));
    if (!f.zf) goto L_45A293;
    goto L_45A272;
L_45A272:
    (void)sub32(TL32((uint32_t)(esi + 0xB0u)), (uint32_t)0x6u, &f);
    if (!f.zf) goto L_45A293;
    goto L_45A27B;
L_45A27B:
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_45A285;
    goto L_45A280;
L_45A280:
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_45A293;
    goto L_45A285;
L_45A285:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_45A28F;
    goto L_45A28A;
L_45A28A:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_45A293;
    goto L_45A28F;
L_45A28F:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_45A293:
    (void)sub32(TL32((uint32_t)(esi + 0x100u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_45A2B4;
    goto L_45A29C;
L_45A29C:
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x5BDCC0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x188u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x10u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(esi + 0x100u), (uint32_t)(eax));
L_45A2B4:
    (void)sub32(TL32((uint32_t)(esi + 0x104u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_45A2D5;
    goto L_45A2BD;
L_45A2BD:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5BDCC0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x188u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(esi + 0x104u), (uint32_t)(eax));
L_45A2D5:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x5BDCC0u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(esi + 0x188u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x180u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(edx + 0x58u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(esi + 0x17Cu)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edx + 0x34u)), &f));
    TS32((uint32_t)(esi + 0xFCu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)0x6u);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    TS32((uint32_t)(esi + 0x118u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(esi + 0x11Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    edx = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(esi + 0x120u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_45A35A;
    goto L_45A32D;
L_45A32D:
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if (f.zf) goto L_45A35A;
    goto L_45A332;
L_45A332:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x170u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_45A346;
    goto L_45A33D;
L_45A33D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x5C7230u)));
    goto L_45A3BE;
L_45A346:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFBu, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)(ebx + edx*4));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5C70ACu)));
    goto L_45A3BE;
L_45A35A:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x158u)), ecx, &f);
    if (!f.zf) goto L_45A384;
    goto L_45A364;
L_45A364:
    (void)sub32(TL32((uint32_t)(esi + 0x160u)), ecx, &f);
    if (!f.zf) goto L_45A384;
    goto L_45A36C;
L_45A36C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_45A376;
    goto L_45A370;
L_45A370:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45A37F;
    goto L_45A374;
L_45A374:
    goto L_45A384;
L_45A376:
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_45A384;
    goto L_45A37B;
L_45A37B:
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_45A384;
    goto L_45A37F;
L_45A37F:
    ecx = (uint32_t)((uint32_t)0x1u);
L_45A384:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x170u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_45A3A2;
    goto L_45A38F;
L_45A38F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if (f.zf) { eax = (uint32_t)(edx); }
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5C7300u)));
    goto L_45A3BE;
L_45A3A2:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFBu, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if (f.zf) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u))); }
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    ecx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5C7298u)));
L_45A3BE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45A3F3;
    goto L_45A3C2;
L_45A3C2:
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if (f.zf) goto L_45A3F3;
    goto L_45A3C7;
L_45A3C7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x174u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_45A3DE;
    goto L_45A3D2;
L_45A3D2:
    eax = (uint32_t)(TL32((uint32_t)(edi*4 + 0x5C7204u)));
    goto L_45A45F;
L_45A3DE:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFBu, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)(edi + edx*4));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5C715Cu)));
    goto L_45A45F;
L_45A3F3:
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(esi + 0x158u)), edx, &f);
    if (!f.zf) goto L_45A423;
    goto L_45A400;
L_45A400:
    (void)sub32(TL32((uint32_t)(esi + 0x160u)), edx, &f);
    if (!f.zf) goto L_45A423;
    goto L_45A408;
L_45A408:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_45A412;
    goto L_45A40C;
L_45A40C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45A41B;
    goto L_45A410;
L_45A410:
    goto L_45A423;
L_45A412:
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_45A423;
    goto L_45A417;
L_45A417:
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_45A423;
    goto L_45A41B;
L_45A41B:
    edx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
L_45A423:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x174u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_45A442;
    goto L_45A42E;
L_45A42E:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if (f.zf) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u))); }
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5C7288u)));
    goto L_45A45F;
L_45A442:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFBu, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if (f.zf) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u))); }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5C7040u)));
L_45A45F:
    TS32((uint32_t)(esi + 0x114u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x110u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x164u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45A480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45A480:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x54u, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edx));
    M64((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].q[0];
    M64((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].q[0];
    c->xmm[0].q[0] = M64((uint32_t)(ebx + 0x10u)); c->xmm[0].q[1] = 0;
    c->xmm[0].d[0] = c->xmm[0].d[0] * MF64((uint32_t)(0x633B98u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x45A4DEu; SPILL(); f_588A90(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)0x2000000u);
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
L_45A510:
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_45A51C;
    goto L_45A516;
L_45A516:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(edx);
    goto L_45A521;
L_45A51C:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_45A521:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.cf && !f.zf)) goto L_45A62C;
    goto L_45A529;
L_45A529:
    if (f.cf) goto L_45A533;
    goto L_45A52B;
L_45A52B:
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_45A62C;
    goto L_45A533;
L_45A533:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_45A583;
    goto L_45A539;
L_45A539:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp -= 4; M32(esp) = 0x45A544u; SPILL(); f_588BB0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(edi);
    M64((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].q[0];
    esp -= 4; M32(esp) = 0x45A553u; SPILL(); f_588BB0(c); RELOAD();
    c->xmm[1].q[0] = M64((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[1].q[1] = 0;
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[0].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] - MF64((uint32_t)(ebx + 0x10u));
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[1].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_45A571;
    goto L_45A56A;
L_45A56A:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x634020u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
L_45A571:
    c->xmm[0].q[0] = M64((uint32_t)(0x633A38u)); c->xmm[0].q[1] = 0;
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[1].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_45A611;
    goto L_45A583;
L_45A583:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_45A62C;
    goto L_45A593;
L_45A593:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45A5A1u; SPILL(); f_587C70(c); RELOAD();
    esi = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x45A5C9u; SPILL(); f_587F60(c); RELOAD();
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFBCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x45A5EEu; SPILL(); f_587F60(c); RELOAD();
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFCCu)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebp + 0xFFFFFFC8u)), &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    goto L_45A510;
L_45A611:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_45A62C:
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), (uint32_t)0x0u, &f);
    c->xmm[0].u[0] = esi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    if (f.zf) goto L_45A660;
    goto L_45A63A;
L_45A63A:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * MF64((uint32_t)(ebx + 0x10u));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(0x633B00u));
    esp -= 4; M32(esp) = 0x45A65Au; SPILL(); f_588A90(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    goto L_45A68B;
L_45A660:
    edi = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(esi*8 + 0x633FC0u));
    c->xmm[0].d[0] = c->xmm[0].d[0] / MF64((uint32_t)(ebx + 0x10u));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(0x633B00u));
    esp -= 4; M32(esp) = 0x45A687u; SPILL(); f_588A90(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(edx);
L_45A68B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    if (f.zf) goto L_45A6DE;
    goto L_45A69B;
L_45A69B:
    c->xmm[1].u[0] = edi; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = esi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].d[0] = s_.i[0]; c->xmm[1].d[1] = s_.i[1]; }
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] + MF64((uint32_t)(edi*8 + 0x633FC0u));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(esi*8 + 0x633FC0u));
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[0].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] - MF64((uint32_t)(ebx + 0x10u));
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[1].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_45A6E6;
    goto L_45A6D5;
L_45A6D5:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x634020u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    goto L_45A6E6;
L_45A6DE:
    c->xmm[1].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[1].q[1] = 0;
L_45A6E6:
    c->xmm[0].q[0] = M64((uint32_t)(0x633A38u)); c->xmm[0].q[1] = 0;
    eax = (uint32_t)(logic32(0, &f));
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[1].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.cf && !f.zf));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45A700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45A700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    c->xmm[2].q[0] = M64((uint32_t)(ebp + 0x1Cu)); c->xmm[2].q[1] = 0;
    c->xmm[3].q[0] = M64((uint32_t)(ebp + 0x14u)); c->xmm[3].q[1] = 0;
    c->xmm[1] = c->xmm[2];
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[3].d[0];
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45A876;
    goto L_45A725;
L_45A725:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_45A876;
    goto L_45A72F;
L_45A72F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45A876;
    goto L_45A73A;
L_45A73A:
    c->xmm[4].q[0] = M64((uint32_t)(0x6339C0u)); c->xmm[4].q[1] = 0;
    { double a_ = c->xmm[4].d[0], b_ = c->xmm[1].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_45A876;
    goto L_45A74C;
L_45A74C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_45A876;
    goto L_45A759;
L_45A759:
    eax = (uint32_t)((uint32_t)(ecx + esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_45A876;
    goto L_45A764;
L_45A764:
    c->xmm[6].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[6].q[1] = 0;
    { double a_ = c->xmm[3].d[0], b_ = c->xmm[6].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_45A876;
    goto L_45A776;
L_45A776:
    { double a_ = c->xmm[4].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_45A876;
    goto L_45A780;
L_45A780:
    c->xmm[0].u[0] = esi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7].u[0] = edi; c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[7].d[0] = s_.i[0]; c->xmm[7].d[1] = s_.i[1]; }
    M64((uint32_t)(ebp + 0x1Cu)) = c->xmm[0].q[0];
    c->xmm[5] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].d[0] = c->xmm[5].d[0] / c->xmm[7].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] / c->xmm[1].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] / c->xmm[0].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[5].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(ebx + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[6];
    c->xmm[0].d[0] = c->xmm[0].d[0] / c->xmm[7].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(ebx + 0xCu)) = c->xmm[0].u[0];
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_45A7E9;
    goto L_45A7CE;
L_45A7CE:
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    c->xmm[0].d[0] = c->xmm[0].d[0] / MF64((uint32_t)(ebp + 0x1Cu));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[0].d[0];
L_45A7E9:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    if (!f.sf) goto L_45A811;
    goto L_45A7F3;
L_45A7F3:
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[1]; c->xmm[1].d[0] = s_.i[0]; c->xmm[1].d[1] = s_.i[1]; }
    esi = (uint32_t)(eax);
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] / MF64((uint32_t)(ebp + 0x1Cu));
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[0].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[1].d[0];
L_45A811:
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[3].d[0];
    eax = (uint32_t)(logic32(0, &f));
    { double a_ = c->xmm[4].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_45A878;
    goto L_45A81D;
L_45A81D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = edi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { double a_ = c->xmm[7].d[0], b_ = c->xmm[6].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[3].d[0];
    { double a_ = c->xmm[6].d[0], b_ = c->xmm[7].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[0].d[0];
    M64((uint32_t)(esp)) = c->xmm[7].q[0];
    if (!f.cf) { ecx = (uint32_t)(edi); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { Xmm s_ = c->xmm[5]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebx + 0x10u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x45A85Cu; SPILL(); f_45A480(c); RELOAD();
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_45A876:
    eax = (uint32_t)(logic32(0, &f));
L_45A878:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45A880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45A880:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    TS32((uint32_t)(ecx + 0x48u), (uint32_t)(eax));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633FB0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x50u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x9Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x68u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x7Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x8Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x90u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x80u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x94u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x98u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x84u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x88u), (uint32_t)((uint32_t)0x0u));
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[0], 16);
    TS32((uint32_t)(ecx + 0x40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x44u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4Cu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x74u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x78u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x6Cu), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x64u), (uint32_t)((uint32_t)0x1u));
    esp += 4; SPILL(); return;
}

void f_45AB40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45AB40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45AB7B;
    goto L_45AB4D;
L_45AB4D:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45AB6A;
    goto L_45AB57;
L_45AB57:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x14Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x45AB67u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45AB6A:
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0x0u));
L_45AB7B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45AB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_45AB80;
L_45A940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x118u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(ebp + 0xFFFFFEE8u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ebp + 0xFFFFFEECu), (uint32_t)((uint32_t)0x0u));
    (void)sub32(TL32((uint32_t)(esi + 0x9Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_45AB22;
    goto L_45A97D;
L_45A97D:
    (void)sub32(TL32((uint32_t)(esi + 0x7Cu)), (uint32_t)0x7u, &f);
    if (!f.cf) goto L_45AB22;
    goto L_45A987;
L_45A987:
    (void)sub32(TL32((uint32_t)(esi + 0x80u)), (uint32_t)0x7u, &f);
    if (!f.cf) goto L_45AB22;
    goto L_45A994;
L_45A994:
    c->xmm[0].q[0] = M64((uint32_t)(esi + 0x20u)); c->xmm[0].q[1] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(ebp + 0xFFFFFEF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    M64((uint32_t)(esp + 0x8u)) = c->xmm[0].q[0];
    c->xmm[0].q[0] = M64((uint32_t)(esi + 0x10u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(esp)) = c->xmm[0].q[0];
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFEF4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x48u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45A9D9u; SPILL(); f_45A700(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45AB22;
    goto L_45A9E4;
L_45A9E4:
    c->xmm[0].q[0] = M64((uint32_t)(esi + 0x28u)); c->xmm[0].q[1] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x8u)) = c->xmm[0].q[0];
    c->xmm[0].q[0] = M64((uint32_t)(esi + 0x18u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(esp)) = c->xmm[0].q[0];
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45AA14u; SPILL(); f_45A700(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45AB22;
    goto L_45AA1F;
L_45AA1F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF0Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_45AB22;
    goto L_45AA2C;
L_45AA2C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_45AB22;
    goto L_45AA36;
L_45AA36:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x84u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x90u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45AA60u; SPILL(); f_4593A0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    esp -= 4; M32(esp) = 0x45AA73u; SPILL(); f_4595A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x80u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x88u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x98u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45AAA1u; SPILL(); f_4593A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_45AAC0;
    goto L_45AAAC;
L_45AAAC:
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    edi = (uint32_t)((uint32_t)(edx + eax));
    eax = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) { edi = (uint32_t)(eax); }
L_45AAC0:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x60u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEF4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x70u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x6Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45AAF0u; SPILL(); f_459910(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45AB22;
    goto L_45AAF7;
L_45AAF7:
    edx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(edi));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x45AB10u; SPILL(); f_45A240(c); RELOAD();
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x45AB1Eu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_45AB22:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x45AB30u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_45AB80:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45ABCC;
    goto L_45AB8D;
L_45AB8D:
    (void)sub32(TL32((uint32_t)(esi + 0x64u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_45AB9A;
    goto L_45AB93;
L_45AB93:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_45AB9A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45ABCC;
    goto L_45AB9E;
L_45AB9E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45ABBB;
    goto L_45ABA8;
L_45ABA8:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x14Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x45ABB8u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45ABBB:
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0x0u));
L_45ABCC:
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_45A940;
}

void f_45ABE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45ABE0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45ABF5;
    goto L_45ABEF;
L_45ABEF:
    (void)sub32(TL32((uint32_t)(esi + 0x64u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_45AC3F;
    goto L_45ABF5;
L_45ABF5:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45AC23;
    goto L_45ABFC;
L_45ABFC:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45AC19;
    goto L_45AC06;
L_45AC06:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x14Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x45AC16u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45AC19:
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)((uint32_t)0x0u));
L_45AC23:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45AC2Au; SPILL(); f_45AB80(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_45AC32;
    goto L_45AC2E;
L_45AC2E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_45AC32:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45AC78;
    goto L_45AC3F;
L_45AC3F:
    (void)sub32(TL32((uint32_t)(ecx + 0xE4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x150u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_45AC59;
    goto L_45AC52;
L_45AC52:
    esp -= 4; M32(esp) = 0x45AC57u; SPILL(); f_458D80(c); RELOAD();
    goto L_45AC5E;
L_45AC59:
    esp -= 4; M32(esp) = 0x45AC5Eu; SPILL(); f_459100(c); RELOAD();
L_45AC5E:
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x68u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_45AC78;
    goto L_45AC67;
L_45AC67:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45AC6Eu; SPILL(); f_45AB40(c); RELOAD();
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)((uint32_t)0x0u));
L_45AC78:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45AC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45AC90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xB0u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD628u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x5BDCC8u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)M32((uint32_t)(ebp + 0x14u)); ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_45AD62;
    goto L_45ACC2;
L_45ACC2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_45ACCA;
    goto L_45ACC6;
L_45ACC6:
    edi = (uint32_t)(ebx);
    goto L_45ACD2;
L_45ACCA:
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_45AD62;
    goto L_45ACD2;
L_45ACD2:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0x18u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45AD62;
    goto L_45ACE0;
L_45ACE0:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), esi, &f);
    if (!f.zf) goto L_45ACF8;
    goto L_45ACE7;
L_45ACE7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45ACEDu; SPILL(); f_574EF6(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45AD62;
    goto L_45ACF6;
L_45ACF6:
    edi = (uint32_t)(ebx);
L_45ACF8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    if (!f.zf) { ebx = (uint32_t)(esi); }
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF54u));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x45AD49u; SPILL(); f_45A880(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x45AD51u; SPILL(); f_45ABE0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_45AD6B;
    goto L_45AD55;
L_45AD55:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45AD62;
    goto L_45AD59;
L_45AD59:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45AD5Fu; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45AD62:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_45AD6B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45AD80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45AD80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45B14B;
    goto L_45AD94;
L_45AD94:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45B14B;
    goto L_45AD9F;
L_45AD9F:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_45B14B;
    goto L_45ADA7;
L_45ADA7:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45B14B;
    goto L_45ADB5;
L_45ADB5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1000000u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x7FFu);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(ebx);
    (void)sub32(eax, ebx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    if (f.cf) { edx = (uint32_t)(eax); }
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(ecx, ebx, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    if (f.cf) { ebx = (uint32_t)(ecx); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    ecx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)((uint32_t)0x800u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(ecx + edi));
    (void)sub32(eax, ebx, &f);
    if ((f.cf || f.zf)) goto L_45ADFF;
    goto L_45ADF8;
L_45ADF8:
    edi = (uint32_t)(ebx);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
L_45ADFF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(ecx + esi));
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if ((f.cf || f.zf)) goto L_45AE13;
    goto L_45AE0C;
L_45AE0C:
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(sub32(esi, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
L_45AE13:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45AE7D;
    goto L_45AE1A;
L_45AE1A:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_45AE7D;
    goto L_45AE2B;
L_45AE2B:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_45AE7D;
    goto L_45AE39;
L_45AE39:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_45AE7D;
    goto L_45AE4F;
L_45AE4F:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_45AE7D;
    goto L_45AE5D;
L_45AE5D:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), ebx, &f);
    if (!f.zf) goto L_45AE7D;
    goto L_45AE62;
L_45AE62:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), ebx, &f);
    if (!f.zf) goto L_45AE80;
    goto L_45AE6A;
L_45AE6A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xBu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    goto L_45AE80;
L_45AE7D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_45AE80:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_45AE91;
    goto L_45AE88;
L_45AE88:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xBu, &f));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    goto L_45AE93;
L_45AE91:
    ecx = (uint32_t)(logic32(0, &f));
L_45AE93:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (f.cf) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x1u, &f);
    edx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.cf) { ecx = (uint32_t)(eax); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.cf) { ebx = (uint32_t)(eax); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45AEF0;
    goto L_45AED3;
L_45AED3:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_45AEE2;
    goto L_45AED7;
L_45AED7:
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edx);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_45AEE2:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2000u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_45AED3;
    goto L_45AEF0;
L_45AEF0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xBu, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), edx, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(eax + ecx*4));
    ecx = (uint32_t)(edx);
    if (f.cf) { ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u))); }
    (void)sub32(TL32((uint32_t)(ebx + 0x14u)), esi, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    if (f.cf) { edi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u))); }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edi, &f);
    if ((f.cf || f.zf)) goto L_45AF7C;
    goto L_45AF2C;
L_45AF2C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_45AF32:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45AF68;
    goto L_45AF38;
L_45AF38:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_45AF40:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_45AF5A;
    goto L_45AF45;
L_45AF45:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (!f.cf) goto L_45AF5A;
    goto L_45AF4A;
L_45AF4A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_45AF5A:
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_45AF40;
    goto L_45AF62;
L_45AF62:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_45AF68:
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if (f.cf) goto L_45AF32;
    goto L_45AF76;
L_45AF76:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_45AF7C:
    (void)sub8(TL8((uint32_t)(0x65B34Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_45B042;
    goto L_45AF89;
L_45AF89:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (f.cf) goto L_45AFAA;
    goto L_45AF91;
L_45AF91:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFEC000u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_45AFAA;
    goto L_45AF9E;
L_45AF9E:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)0x6A004CFFu);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_45AFAA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(esi + 0xAu));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (!f.cf) goto L_45AFE3;
    goto L_45AFB9;
L_45AFB9:
    eax = (uint32_t)((uint32_t)(esi + 0xAu));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xBu, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    eax = (uint32_t)((uint32_t)(edi + eax*4));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_45AFE3;
    goto L_45AFCB;
L_45AFCB:
    ecx = (uint32_t)(edx);
L_45AFD0:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_45AFDB;
    goto L_45AFD5;
L_45AFD5:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x6A004CFFu));
L_45AFDB:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_45AFD0;
    goto L_45AFE3;
L_45AFE3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_45B014;
    goto L_45AFEB;
L_45AFEB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFE0u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45B014;
    goto L_45AFF5;
L_45AFF5:
    ecx = (uint32_t)(esi);
L_45B000:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x6A004CFFu));
    eax = (uint32_t)((uint32_t)(eax + 0x2000u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_45B000;
    goto L_45B011;
L_45B011:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_45B014:
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (!f.cf) goto L_45B042;
    goto L_45B020;
L_45B020:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)((uint32_t)(edi + eax*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45B042;
    goto L_45B02F;
L_45B02F:
    ecx = (uint32_t)(esi);
L_45B031:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x6A004CFFu));
    eax = (uint32_t)((uint32_t)(eax + 0x2000u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_45B031;
    goto L_45B042;
L_45B042:
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), edx, &f);
    if (f.cf) goto L_45B149;
    goto L_45B04B;
L_45B04B:
    (void)sub32(TL32((uint32_t)(ebx + 0x14u)), esi, &f);
    if (f.cf) goto L_45B149;
    goto L_45B054;
L_45B054:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45B081;
    goto L_45B05B;
L_45B05B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFE000u, &f));
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_45B07E;
    goto L_45B06D;
L_45B06D:
    edi = (uint32_t)(sub32(edi, eax, &f));
L_45B070:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x4u));
    TS32((uint32_t)(edi + ecx + 0xFFFFFFFCu), (uint32_t)(eax));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_45B070;
    goto L_45B07E;
L_45B07E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_45B081:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45B0C1;
    goto L_45B085;
L_45B085:
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (!f.cf) goto L_45B0C1;
    goto L_45B08E;
L_45B08E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xBu, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    edx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)((uint32_t)(esi*4 + 0xFFFFFFFCu));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(ebx + 0x10u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45B0C4;
    goto L_45B0B1;
L_45B0B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(ecx + 0x4u));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_45B0B1;
    goto L_45B0C1;
L_45B0C1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_45B0C4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45B0FC;
    goto L_45B0CB;
L_45B0CB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45B0F9;
    goto L_45B0D7;
L_45B0D7:
    edi = (uint32_t)(esi);
L_45B0E0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(edx + 0x2000u));
    TS32((uint32_t)(edx + 0xFFFFE000u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_45B0E0;
    goto L_45B0F9;
L_45B0F9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_45B0FC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_45B149;
    goto L_45B103;
L_45B103:
    eax = (uint32_t)((uint32_t)(ecx + edx));
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (!f.cf) goto L_45B149;
    goto L_45B10D;
L_45B10D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(dec32(edx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)((uint32_t)(eax + edx*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45B149;
    goto L_45B123;
L_45B123:
L_45B130:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x2000u));
    TS32((uint32_t)(ecx + 0xFFFFE000u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_45B130;
    goto L_45B149;
L_45B149:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_45B14B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45B150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45B150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45B257;
    goto L_45B170;
L_45B170:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_45B1EB;
    goto L_45B176;
L_45B176:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_45B257;
    goto L_45B17E;
L_45B17E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ebx*4));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_45B193:
    edx = (uint32_t)(esi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45B1CA;
    goto L_45B199;
L_45B199:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_45B1A0:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFDu)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_45B1A0;
    goto L_45B1C4;
L_45B1C4:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_45B1CA:
    eax = (uint32_t)((uint32_t)(edi*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_45B193;
    goto L_45B1E4;
L_45B1E4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_45B1EB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_45B257;
    goto L_45B1EF;
L_45B1EF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)(eax + ecx*4));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_45B201:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45B242;
    goto L_45B209;
L_45B209:
    eax = (uint32_t)((uint32_t)(ebx*4));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    ebx = (uint32_t)(eax);
L_45B215:
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x4u));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFDu)));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFEu)));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    TS8((uint32_t)(edx + 0x3u), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_45B215;
    goto L_45B239;
L_45B239:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_45B242:
    ecx = (uint32_t)((uint32_t)(edi*4));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_45B201;
    goto L_45B257;
L_45B257:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45B260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45B260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45B4B8;
    goto L_45B284;
L_45B284:
    ebx = (uint32_t)((uint32_t)(ecx + ecx));
    edi = (uint32_t)((uint32_t)(edx + edx));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if ((!f.cf && !f.zf)) goto L_45B4B8;
    goto L_45B2A3;
L_45B2A3:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45B2AAu; SPILL(); f_4F6D90(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45B2BAu; SPILL(); f_567AD0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)((uint32_t)(edi*4));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    edx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45B2E5u; SPILL(); f_45AC90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp -= 4; M32(esp) = 0x45B2F0u; SPILL(); f_4F6D90(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45B2FDu; SPILL(); f_567AD0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633DC4u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x45B317u; SPILL(); f_437C10(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp -= 4; M32(esp) = 0x45B326u; SPILL(); f_437C00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(edi);
    c->xmm[1].u[0] = edi; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[7] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].d[0] = s_.i[0]; c->xmm[1].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].d[0] = c->xmm[1].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[3].f[0] = (float)s_.d[0]; c->xmm[3].f[1] = (float)s_.d[1]; c->xmm[3].q[1] = 0; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0x10u));
    { Xmm s_ = c->xmm[0]; c->xmm[5].f[0] = (float)s_.d[0]; c->xmm[5].f[1] = (float)s_.d[1]; c->xmm[5].q[1] = 0; }
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0x14u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45B46F;
    goto L_45B377;
L_45B377:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_45B380:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45B45B;
    goto L_45B38A;
L_45B38A:
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    eax = (uint32_t)(edx);
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[2].f[0] = (float)s_.d[0]; c->xmm[2].f[1] = (float)s_.d[1]; c->xmm[2].q[1] = 0; }
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[5].f[0];
    c->xmm[4] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[7].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
L_45B3C0:
    c->xmm[0].u[0] = esi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(esi);
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_45B44C;
    goto L_45B405;
L_45B405:
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_45B44C;
    goto L_45B409;
L_45B409:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_45B44C;
    goto L_45B40D;
L_45B40D:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_45B44C;
    goto L_45B411;
L_45B411:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    eax = (uint32_t)(TL8((uint32_t)(eax + edx*4)));
    TS8((uint32_t)(ebx + ecx*4), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + edx*4 + 0x1u)));
    TS8((uint32_t)(ebx + ecx*4 + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + edx*4 + 0x2u)));
    TS8((uint32_t)(ebx + ecx*4 + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + edx*4 + 0x3u)));
    TS8((uint32_t)(ebx + ecx*4 + 0x3u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_45B44C:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_45B3C0;
    goto L_45B455;
L_45B455:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_45B45B:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_45B380;
    goto L_45B46C;
L_45B46C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_45B46F:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45B481;
    goto L_45B473;
L_45B473:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45B47Bu; SPILL(); f_565DE5(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_45B481:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45B4A9;
    goto L_45B488;
L_45B488:
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45B4A6u; SPILL(); f_45AC90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_45B4A9:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_45B4B8;
    goto L_45B4AD;
L_45B4AD:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45B4B5u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_45B4B8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45B4C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45B4C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45B4E6u; SPILL(); f_493C60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(eax);
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ebx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_45B50A;
    goto L_45B501;
L_45B501:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_45B50A:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_45B530;
    goto L_45B513;
L_45B513:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x45B51Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x45B526u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45B52Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_45B530:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x45B53Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45B541u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45B548u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x45B555u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45B55Eu; SPILL(); f_567AD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45B577u; SPILL(); f_493F10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x45B57Fu; SPILL(); f_493BA0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45B58Cu; SPILL(); f_493720(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x45B596u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45B5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45B5B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFC0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_45B5DB;
    goto L_45B5D0;
L_45B5D0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_45B871;
    goto L_45B5DB;
L_45B5DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x38u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    c->xmm[3] = c->xmm[6];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(esp + 0x30u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[3].f[k_] = c->xmm[3].f[k_] < s_.f[k_] ? c->xmm[3].f[k_] : s_.f[k_]; }
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(esp + 0x30u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] > s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x3Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    c->xmm[2] = c->xmm[4];
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(esp + 0x34u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    c->xmm[0] = c->xmm[5];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(esp + 0x34u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] > s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 1; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] > s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    c->xmm[1] = c->xmm[3];
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 1; k_++) c->xmm[3].f[k_] = c->xmm[3].f[k_] > s_.f[k_] ? c->xmm[3].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    c->xmm[6] = c->xmm[2];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 1; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 1; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] > s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    c->xmm[4] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] < s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0x10u)) = c->xmm[4].u[0];
    M32((uint32_t)(esp + 0x30u)) = c->xmm[2].u[0];
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(esp + 0x38u)) = c->xmm[0].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_45B6F3;
    goto L_45B6AD;
L_45B6AD:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_45B6F3;
    goto L_45B6B6;
L_45B6B6:
    c->xmm[1].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_45B6F3;
    goto L_45B6C7;
L_45B6C7:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_45B6F3;
    goto L_45B6D0;
L_45B6D0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_45B6F3:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(esp + 0x30u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x45B72Eu; SPILL(); f_586B30(c); RELOAD();
    M16((uint32_t)(esp + 0x14u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(esp + 0x28u));
    M64((uint32_t)(esp + 0x28u)) = (uint64_t)fist64(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(esp + 0x28u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esp + 0x18u));
    M32((uint32_t)(esp + 0x18u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x45B78Cu; SPILL(); f_586B30(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(esp + 0x30u));
    c->xmm[2].u[0] = M32((uint32_t)(0x633D98u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x633D88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[0].f[k_], b_ = s_.f[k_]; c->xmm[0].u[k_] = (a_ < b_) ? ~0u : 0; } }
    M16((uint32_t)(esp + 0xCu)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M64((uint32_t)(esp + 0x10u)) = (uint64_t)fist64(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (!(a_ <= b_)) ? ~0u : 0; } }
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    esp -= 4; M32(esp) = 0x45B80Eu; SPILL(); f_5888A0(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(esp + 0x38u));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    c->xmm[2].u[0] = M32((uint32_t)(0x633D98u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x633D88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[0].f[k_], b_ = s_.f[k_]; c->xmm[0].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (!(a_ <= b_)) ? ~0u : 0; } }
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    esp -= 4; M32(esp) = 0x45B86Bu; SPILL(); f_5888A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_45B871:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45B880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45B880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ebx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45B9BB;
    goto L_45B8B7;
L_45B8B7:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_45B8DD;
    goto L_45B8C0;
L_45B8C0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x45B8CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x45B8D3u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45B8DAu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_45B8DD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x45B8E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45B8EEu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45B8F5u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x45B903u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45B90Fu; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_45B9AC;
    goto L_45B91B;
L_45B91B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ecx*4));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, edi, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(esi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_45B941:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    if (!f.cf) goto L_45B989;
    goto L_45B956;
L_45B956:
    esi = (uint32_t)(logic32(0, &f));
L_45B958:
    (void)sub32(esi, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_45B983;
    goto L_45B95C;
L_45B95C:
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    TS8((uint32_t)(edx + 0x3u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_45B958;
    goto L_45B983;
L_45B983:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_45B989:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebx*4));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(esi);
    if (!f.zf) goto L_45B941;
    goto L_45B9A9;
L_45B9A9:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_45B9AC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
L_45B9BB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45B9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45B9D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45BB3E;
    goto L_45B9F7;
L_45B9F7:
    c->xmm[5].u[0] = M32((uint32_t)(0x6339ECu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    c->xmm[6].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
L_45BA10:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)((uint32_t)(ebx + edi));
    esi = (uint32_t)(add32(esi, ebx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45BB25;
    goto L_45BA20;
L_45BA20:
    edi = (uint32_t)(ecx);
L_45BA22:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    c->xmm[4] = c->xmm[6];
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x3u)));
    c->xmm[2].u[0] = eax; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(((uint8_t)ecx));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    c->xmm[3].u[0] = eax; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_45BA69;
    goto L_45BA4D;
L_45BA4D:
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    goto L_45BB0A;
L_45BA69:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_45BB0D;
    goto L_45BA72;
L_45BA72:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[2].f[0];
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 1; k_++) c->xmm[3].f[k_] = c->xmm[3].f[k_] < s_.f[k_] ? c->xmm[3].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(0x633CB4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(0x633CB4u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(0x633CB4u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(0x633CB4u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[3].f[0])));
L_45BB0A:
    TS8((uint32_t)(edx + 0x3u), (uint8_t)(((uint8_t)eax)));
L_45BB0D:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_45BA22;
    goto L_45BB1C;
L_45BB1C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_45BB25:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)((uint32_t)(ecx*4));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_45BA10;
    goto L_45BB3D;
L_45BB3D:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_45BB3E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45BB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45BB50:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45BBE8;
    goto L_45BB63;
L_45BB63:
    c->xmm[2].u[0] = M32((uint32_t)(0x6339ECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebx*4));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_45BB73:
    ecx = (uint32_t)(edx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_45BBE0;
    goto L_45BB79;
L_45BB79:
    esi = (uint32_t)(ebx);
L_45BB80:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x3u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFCu)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS8((uint32_t)(ecx + 0xFFFFFFFCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFDu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS8((uint32_t)(ecx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFEu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_45BB80;
    goto L_45BBD9;
L_45BBD9:
    eax = (uint32_t)((uint32_t)(ebx*4));
L_45BBE0:
    edx = (uint32_t)(add32(edx, eax, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_45BB73;
    goto L_45BBE7;
L_45BBE7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_45BBE8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45BBF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45BBF0:
    (void)sub32(TL32((uint32_t)(ecx + 0x24u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_45BBFC;
    goto L_45BBF6;
L_45BBF6:
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_45BC1D;
    goto L_45BBFC;
L_45BBFC:
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_45BC1D;
    goto L_45BC02;
L_45BC02:
    (void)sub32(TL32((uint32_t)(ecx + 0x10u)), (uint32_t)0x800u, &f);
    if (!f.zf) goto L_45BC1A;
    goto L_45BC0B;
L_45BC0B:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x800u, &f);
    if (!f.zf) goto L_45BC1A;
    goto L_45BC14;
L_45BC14:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_45BC1A:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_45BC1D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_45BC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45BC20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (!f.zf) goto L_45BC3F;
    goto L_45BC34;
L_45BC34:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45BC91;
    goto L_45BC3F;
L_45BC3F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (!f.zf) goto L_45BC57;
    goto L_45BC4C;
L_45BC4C:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45BC91;
    goto L_45BC57;
L_45BC57:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_45BC69;
    goto L_45BC5F;
L_45BC5F:
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xBE400000u), &f));
    goto L_45BC6B;
L_45BC69:
    esi = (uint32_t)(ebx);
L_45BC6B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_45BC7D;
    goto L_45BC73;
L_45BC73:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xBE400000u), &f));
    goto L_45BC80;
L_45BC7D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
L_45BC80:
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_45BC91;
    goto L_45BC84;
L_45BC84:
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_45BC91;
    goto L_45BC88;
L_45BC88:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_45BC91:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_45BCA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45BCA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_45BCD7;
    goto L_45BCAE;
L_45BCAE:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45BCB6u; SPILL(); f_426060(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_45BCC3;
    goto L_45BCBE;
L_45BCBE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_45BCCE;
L_45BCC3:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_45BCCC;
    goto L_45BCC8;
L_45BCC8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_45BCCE;
L_45BCCC:
    eax = (uint32_t)(esi);
L_45BCCE:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45BCD7u; SPILL(); f_426220(c); RELOAD();
L_45BCD7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_45BD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45BD10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 8; SPILL(); return;
}

void f_45BD20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45BD20:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 12; SPILL(); return;
}

void f_45BD30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45BD30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C73D0u));
    if (f.zf) goto L_45BD4D;
    goto L_45BD42;
L_45BD42:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45BD4Au; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_45BD4D:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_45BD60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45BD60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58F2D2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C73A8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)((uint32_t)(esi + 0xF0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xECu)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_45BDAF;
    goto L_45BDA6;
L_45BDA6:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45BDACu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45BDAF:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)((uint32_t)(esi + 0xD0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCCu)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_45BDCC;
    goto L_45BDC3;
L_45BDC3:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45BDC9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45BDCC:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)((uint32_t)(esi + 0x9Cu));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x98u)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_45BDE9;
    goto L_45BDE0;
L_45BDE0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45BDE6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45BDE9:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C73D0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45BE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45BE10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x45BE1Bu; SPILL(); f_45BD60(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_45BE2F;
    goto L_45BE21;
L_45BE21:
    { uint32_t v_ = 0x10Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45BE2Cu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_45BE2F:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_45BE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45BE40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58F348u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(esi + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x40u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)((uint32_t)(esi + 0x58u));
    { uint32_t v_ = 0x4262C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x45F700u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x54u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x45BEBBu; SPILL(); f_565EDA(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    TS32((uint32_t)(esi + 0x198u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x19Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x1A0u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    TS32((uint32_t)(esi + 0x1A4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x1A8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45BF40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45BF40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58F3A1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = 0x5C6FC4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45BF87u; SPILL(); f_426160(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)(logic32(0, &f));
L_45BF90:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x5C6C78u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_45BF90;
    goto L_45BF9A;
L_45BF9A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6C78u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x45BFA8u; SPILL(); f_427470(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if ((f.sf == f.of)) goto L_45BFB5;
    goto L_45BFB0;
L_45BFB0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    goto L_45BFBF;
L_45BFB5:
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u))); }
L_45BFBF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    esp -= 4; M32(esp) = 0x45BFC9u; SPILL(); f_428630(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_45BFE2;
    goto L_45BFCE;
L_45BFCE:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45BFD9u; SPILL(); f_435620(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    goto L_45C01C;
L_45BFE2:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    esp -= 4; M32(esp) = 0x45BFF1u; SPILL(); f_437840(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45C000u; SPILL(); f_435620(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45C01C;
    goto L_45C011;
L_45C011:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C019u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45C01C:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45C031;
    goto L_45C026;
L_45C026:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C02Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45C031:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45C046;
    goto L_45C03B;
L_45C03B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C043u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45C046:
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

void f_45C060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45C060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58F3E9u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = 0x5C6FC4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C0A6u; SPILL(); f_426160(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)(logic32(0, &f));
L_45C0B0:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x5C6C78u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_45C0B0;
    goto L_45C0BA;
L_45C0BA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6C78u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x45C0C8u; SPILL(); f_427470(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if ((f.sf == f.of)) goto L_45C0D5;
    goto L_45C0D0;
L_45C0D0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    goto L_45C0DF;
L_45C0D5:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u))); }
L_45C0DF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    esp -= 4; M32(esp) = 0x45C0E9u; SPILL(); f_428630(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_45C0FB;
    goto L_45C0F4;
L_45C0F4:
    esp -= 4; M32(esp) = 0x45C0F9u; SPILL(); f_435620(c); RELOAD();
    goto L_45C106;
L_45C0FB:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x45C103u; SPILL(); f_4378F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45C106:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45C122;
    goto L_45C117;
L_45C117:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C11Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45C122:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45C137;
    goto L_45C12C;
L_45C12C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C134u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45C137:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45C150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45C150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58F41Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x168u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    TS8((uint32_t)(esi + 0x54u), (uint8_t)((uint8_t)0x1u));
    if (f.zf) goto L_45C204;
    goto L_45C185;
L_45C185:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE8Cu));
    esp -= 4; M32(esp) = 0x45C191u; SPILL(); f_4A4AF0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE8Cu));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C1A6u; SPILL(); f_4A5030(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_45C1F2;
    goto L_45C1AA;
L_45C1AA:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE8Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C1B8u; SPILL(); f_45C220(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45C1F2;
    goto L_45C1BC;
L_45C1BC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE8Cu));
    esp -= 4; M32(esp) = 0x45C1CEu; SPILL(); f_4A4D30(c); RELOAD();
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x54u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x45C1DEu; SPILL(); f_4261C0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_45C1F2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE8Cu));
    esp -= 4; M32(esp) = 0x45C204u; SPILL(); f_4A4D30(c); RELOAD();
L_45C204:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_45C220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45C220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58F71Eu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1E0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(esi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_45CB2F;
    goto L_45C261;
L_45C261:
    eax = (uint32_t)((uint32_t)(esi + 0x198u));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEB4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45C274u; SPILL(); f_4403D0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x1A4u));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE5Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45C287u; SPILL(); f_4403D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B4u)));
    edi = (uint32_t)((uint32_t)(esi + 0x1B0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFE58u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45C2A1u; SPILL(); f_45EF20(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    esi = (uint32_t)(add32(esi, (uint32_t)0x64u, &f));
    edi = (uint32_t)((uint32_t)0xAu);
L_45C2B1:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEBCu), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M64((uint32_t)(ebp + 0xFFFFFED4u)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF4u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_45C33B;
    goto L_45C2F2;
L_45C2F2:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45C302;
    goto L_45C2F7;
L_45C2F7:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C2FFu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45C302:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    TS32((uint32_t)(esi + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF4u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x45C327u; SPILL(); f_426220(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFEBCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)((uint32_t)0x0u);
L_45C33B:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_45C2B1;
    goto L_45C363;
L_45C363:
    { uint32_t v_ = 0x5C734Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45C36Fu; SPILL(); f_4A3660(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFEB0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45CF3F;
    goto L_45C37D;
L_45C37D:
    { uint32_t v_ = 0x5C7340u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45C389u; SPILL(); f_4A3660(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45C739;
    goto L_45C391;
L_45C391:
    { uint32_t v_ = 0x5C735Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45C39Du; SPILL(); f_4A3660(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_45C739;
    goto L_45C3A7;
L_45C3A7:
    { uint32_t v_ = 0x5C7354u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEB8u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x45C3BDu; SPILL(); f_4A4460(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45C3E2;
    goto L_45C3C1;
L_45C3C1:
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    esp -= 4; M32(esp) = 0x45C3C9u; SPILL(); f_4A2D80(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45C3E2;
    goto L_45C3CD;
L_45C3CD:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C740Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C3DFu; SPILL(); f_45F2F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_45C3E2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB8u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFE60u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (!f.cf) goto L_45C727;
    goto L_45C3F8;
L_45C3F8:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEBCu), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)(esi);
    M64((uint32_t)(ebp + 0xFFFFFED4u)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    M8((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_45C49C;
    goto L_45C45D;
L_45C45D:
    { uint32_t v_ = 0x5C739Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45C469u; SPILL(); f_4A3660(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45C49C;
    goto L_45C46F;
L_45C46F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45C491;
    goto L_45C476;
L_45C476:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45C47Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45C491;
    goto L_45C47F;
L_45C47F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45C487u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(eax + 0xCu));
    esp -= 4; M32(esp) = 0x45C48Fu; SPILL(); f_4A2D80(c); RELOAD();
    goto L_45C493;
L_45C491:
    eax = (uint32_t)(logic32(0, &f));
L_45C493:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x45C49Cu; SPILL(); f_4261C0(c); RELOAD();
L_45C49C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_45C538;
    goto L_45C4A6;
L_45C4A6:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFEA8u)) = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C4BAu; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE68u));
    esp -= 4; M32(esp) = 0x45C4CDu; SPILL(); f_45C060(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_45C4E1;
    goto L_45C4DC;
L_45C4DC:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_45C4E8;
L_45C4E1:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_45C4E8;
    goto L_45C4E6;
L_45C4E6:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_45C4E8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE84u));
    esp -= 4; M32(esp) = 0x45C4F4u; SPILL(); f_45F9D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C504u; SPILL(); f_440950(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE90u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45C51F;
    goto L_45C511;
L_45C511:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE84u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C51Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45C51F:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45C5B0;
    goto L_45C530;
L_45C530:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE68u)); esp -= 4; M32(esp) = v_; }
    goto L_45C5A8;
L_45C538:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFEA4u)) = c->xmm[0].q[0];
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_45C564;
    goto L_45C547;
L_45C547:
    { uint32_t v_ = 0x5C7398u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45C553u; SPILL(); f_4A3660(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45C564;
    goto L_45C557;
L_45C557:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA4u));
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45C564u; SPILL(); f_45F3C0(c); RELOAD();
L_45C564:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_45C578;
    goto L_45C574;
L_45C574:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45C5C4;
    goto L_45C578;
L_45C578:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x45C585u; SPILL(); f_45F780(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C595u; SPILL(); f_440950(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE20u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45C5B0;
    goto L_45C5A2;
L_45C5A2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE14u)); esp -= 4; M32(esp) = v_; }
L_45C5A8:
    esp -= 4; M32(esp) = 0x45C5ADu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45C5B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFED8u))), &f));
    if (!f.zf) goto L_45C5D2;
    goto L_45C5BE;
L_45C5BE:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED0u)));
L_45C5C4:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45C6F4;
    goto L_45C5D2;
L_45C5D2:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    edi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFEA8u)) = (uint32_t)(esp);
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C5F1u; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xEu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED0u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED8u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xFu);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45C625u; SPILL(); f_45DEA0(c); RELOAD();
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (!f.cf) goto L_45C688;
    goto L_45C62B;
L_45C62B:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE34u), &c->xmm[0], 16);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M64((uint32_t)(ebp + 0xFFFFFE4Cu)) = c->xmm[0].q[0];
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x11u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE34u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x58u));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esp -= 4; M32(esp) = 0x45C66Du; SPILL(); f_440950(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE40u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45C688;
    goto L_45C67A;
L_45C67A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE34u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C685u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45C688:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE60u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x58u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_45C6DF;
    goto L_45C6A0;
L_45C6A0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEC4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45C6ADu; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC4u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFECCu)), &f);
    if ((f.sf == f.of)) goto L_45C6C3;
    goto L_45C6BB;
L_45C6BB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC0u)));
    goto L_45C6D6;
L_45C6C3:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFEC8u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEBCu))); }
L_45C6D6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45C6DFu; SPILL(); f_426220(c); RELOAD();
L_45C6DF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED8u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
L_45C6F4:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45C709;
    goto L_45C6FE;
L_45C6FE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C706u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45C709:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEC8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45C727;
    goto L_45C719;
L_45C719:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C724u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45C727:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45C72Fu; SPILL(); f_4A36F0(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_45C3A7;
    goto L_45C739;
L_45C739:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB0u)));
    { uint32_t v_ = 0x5C7374u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C749u; SPILL(); f_4A3660(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_45CA59;
    goto L_45C753;
L_45C753:
    { uint32_t v_ = 0x5C739Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45C75Fu; SPILL(); f_4A3660(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45C95A;
    goto L_45C769;
L_45C769:
L_45C770:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x16u);
    M8((uint32_t)(ebp + 0xFFFFFF50u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x18u);
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x5C739Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C7C5u; SPILL(); f_4A3660(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45CB11;
    goto L_45C7CF;
L_45C7CF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45C7F1;
    goto L_45C7D6;
L_45C7D6:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45C7DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45C7F1;
    goto L_45C7DF;
L_45C7DF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45C7E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(eax + 0xCu));
    esp -= 4; M32(esp) = 0x45C7EFu; SPILL(); f_4A2D80(c); RELOAD();
    goto L_45C7F3;
L_45C7F1:
    eax = (uint32_t)(logic32(0, &f));
L_45C7F3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    esp -= 4; M32(esp) = 0x45C7FFu; SPILL(); f_4261C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45CB11;
    goto L_45C812;
L_45C812:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45C912;
    goto L_45C81A;
L_45C81A:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    esi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(esp);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_45C890;
    goto L_45C851;
L_45C851:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF44u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45C85Eu; SPILL(); f_426060(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFF4Cu)), &f);
    if ((f.sf == f.of)) goto L_45C874;
    goto L_45C86C;
L_45C86C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u)));
    goto L_45C887;
L_45C874:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFF48u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF3Cu))); }
L_45C887:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45C890u; SPILL(); f_426220(c); RELOAD();
L_45C890:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Bu);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x18u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE68u));
    esp -= 4; M32(esp) = 0x45C8A3u; SPILL(); f_45C060(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Cu);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_45C8B7;
    goto L_45C8B2;
L_45C8B2:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_45C8BE;
L_45C8B7:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_45C8BE;
    goto L_45C8BC;
L_45C8BC:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_45C8BE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE34u));
    esp -= 4; M32(esp) = 0x45C8CAu; SPILL(); f_45F9D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Eu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45C8E5;
    goto L_45C8D7;
L_45C8D7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C8E2u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45C8E5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C8F7u; SPILL(); f_45E760(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x18u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE40u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45C912;
    goto L_45C904;
L_45C904:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE34u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C90Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45C912:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x45C91Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x45C926u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5C739Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45C932u; SPILL(); f_4A3660(c); RELOAD();
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF48u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45C952;
    goto L_45C944;
L_45C944:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45C94Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45C952:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_45C770;
    goto L_45C95A;
L_45C95A:
    { uint32_t v_ = 0x5C7398u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45C966u; SPILL(); f_4A3660(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45CA59;
    goto L_45C970;
L_45C970:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x5C7398u; esp -= 4; M32(esp) = v_; }
    M64((uint32_t)(ebp + 0xFFFFFEDCu)) = c->xmm[0].q[0];
    esp -= 4; M32(esp) = 0x45C987u; SPILL(); f_4A3660(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45CB2F;
    goto L_45C98F;
L_45C98F:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEDCu));
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45C99Cu; SPILL(); f_45F3C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45CB2F;
    goto L_45C9A4;
L_45C9A4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEDCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_45C9B8;
    goto L_45C9B4;
L_45C9B4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45CA2F;
    goto L_45C9B8;
L_45C9B8:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEBCu), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x22u);
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M64((uint32_t)(ebp + 0xFFFFFED4u)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x23u);
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x24u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45CA11u; SPILL(); f_45E760(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEC8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45CA2F;
    goto L_45CA21;
L_45CA21:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45CA2Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45CA2F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x45CA3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x45CA43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5C7398u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45CA4Fu; SPILL(); f_4A3660(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_45C970;
    goto L_45CA59;
L_45CA59:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB0u)));
    { uint32_t v_ = 0x5C7364u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45CA69u; SPILL(); f_4A3660(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_45CC9F;
    goto L_45CA73;
L_45CA73:
    { uint32_t v_ = 0x5C739Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45CA7Fu; SPILL(); f_4A3660(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45CC9F;
    goto L_45CA89;
L_45CA89:
L_45CA90:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x26u);
    M8((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x28u);
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x5C739Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45CAE5u; SPILL(); f_4A3660(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45CF5F;
    goto L_45CAEF;
L_45CAEF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45CB36;
    goto L_45CAF6;
L_45CAF6:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45CAFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45CB36;
    goto L_45CAFF;
L_45CAFF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45CB07u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(eax + 0xCu));
    esp -= 4; M32(esp) = 0x45CB0Fu; SPILL(); f_4A2D80(c); RELOAD();
    goto L_45CB38;
L_45CB11:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF48u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45CB2F;
    goto L_45CB21;
L_45CB21:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45CB2Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45CB2F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_45CF41;
L_45CB36:
    eax = (uint32_t)(logic32(0, &f));
L_45CB38:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    esp -= 4; M32(esp) = 0x45CB44u; SPILL(); f_4261C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45CF5F;
    goto L_45CB57;
L_45CB57:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45CC57;
    goto L_45CB5F;
L_45CB5F:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    esi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(esp);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_45CBD5;
    goto L_45CB96;
L_45CB96:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEECu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45CBA3u; SPILL(); f_426060(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFEF4u)), &f);
    if ((f.sf == f.of)) goto L_45CBB9;
    goto L_45CBB1;
L_45CBB1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)));
    goto L_45CBCC;
L_45CBB9:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFEF0u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u))); }
L_45CBCC:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x45CBD5u; SPILL(); f_426220(c); RELOAD();
L_45CBD5:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2Bu);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x28u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE68u));
    esp -= 4; M32(esp) = 0x45CBE8u; SPILL(); f_45C060(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2Cu);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_45CBFC;
    goto L_45CBF7;
L_45CBF7:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_45CC03;
L_45CBFC:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_45CC03;
    goto L_45CC01;
L_45CC01:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_45CC03:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE34u));
    esp -= 4; M32(esp) = 0x45CC0Fu; SPILL(); f_45F9D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2Eu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45CC2A;
    goto L_45CC1C;
L_45CC1C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45CC27u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45CC2A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45CC3Cu; SPILL(); f_45E760(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x28u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE40u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45CC57;
    goto L_45CC49;
L_45CC49:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE34u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45CC54u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45CC57:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x45CC63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x45CC6Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5C739Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45CC77u; SPILL(); f_4A3660(c); RELOAD();
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEF0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45CC97;
    goto L_45CC89;
L_45CC89:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45CC94u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45CC97:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_45CA90;
    goto L_45CC9F;
L_45CC9F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB0u)));
    { uint32_t v_ = 0x5C738Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45CCAFu; SPILL(); f_4A3660(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEB4u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_45CF3F;
    goto L_45CCBF;
L_45CCBF:
    { uint32_t v_ = 0x5C7380u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45CCCBu; SPILL(); f_4A3660(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_45CF3F;
    goto L_45CCD5;
L_45CCD5:
L_45CCE0:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    M32((uint32_t)(ebp + 0xFFFFFE8Cu)) = (uint32_t)((uint32_t)0x0u);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE7Cu), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x32u);
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M64((uint32_t)(ebp + 0xFFFFFE94u)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x33u);
    M8((uint32_t)(ebp + 0xFFFFFE9Cu)) = (uint8_t)((uint8_t)0xFFu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x34u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5C7398u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45CD3Au; SPILL(); f_4A3660(c); RELOAD();
    ecx = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45CF85;
    goto L_45CD44;
L_45CD44:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x5C7398u; esp -= 4; M32(esp) = v_; }
    M64((uint32_t)(ebp + 0xFFFFFEDCu)) = c->xmm[0].q[0];
    esp -= 4; M32(esp) = 0x45CD59u; SPILL(); f_4A3660(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45D0E7;
    goto L_45CD61;
L_45CD61:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEDCu));
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x45CD6Eu; SPILL(); f_45F3C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45D0E7;
    goto L_45CD76;
L_45CD76:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEDCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_45CD8E;
    goto L_45CD86;
L_45CD86:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45CE43;
    goto L_45CD8E;
L_45CD8E:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEBCu), &c->xmm[0], 16);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x35u);
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M64((uint32_t)(ebp + 0xFFFFFED4u)) = c->xmm[0].q[0];
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x36u);
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x37u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE88u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45CDE3;
    goto L_45CDD5;
L_45CDD5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45CDE0u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45CDE3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEBCu));
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE84u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x45CE15u; SPILL(); f_426220(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFEBCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x34u);
L_45CE43:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB4u)));
L_45CE49:
    { uint32_t v_ = 0x5C6C40u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x45CE55u; SPILL(); f_4A3660(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45D0E7;
    goto L_45CE5F;
L_45CE5F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFEB8u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45D0E7;
    goto L_45CE74;
L_45CE74:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45CE79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45D0E7;
    goto L_45CE81;
L_45CE81:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45CE89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(eax + 0xCu));
    esp -= 4; M32(esp) = 0x45CE91u; SPILL(); f_4A2D80(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45D0E7;
    goto L_45CE99;
L_45CE99:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45CEABu; SPILL(); f_45F2F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_45D0E7;
    goto L_45CEB7;
L_45CEB7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE9Cu)));
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    if (!f.sf) { edx = (uint32_t)(ecx); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE58u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFE9Cu)) = (uint8_t)(((uint8_t)edx));
    esp -= 4; M32(esp) = 0x45CEE4u; SPILL(); f_45E3F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x45CEF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x45CEF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5C7380u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x45CF04u; SPILL(); f_4A3660(c); RELOAD();
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE88u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45CF37;
    goto L_45CF29;
L_45CF29:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45CF34u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45CF37:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_45CCE0;
    goto L_45CF3F;
L_45CF3F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_45CF41:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x45CF59u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_45CF5F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEF0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45CB2F;
    goto L_45CF73;
L_45CF73:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45CF7Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_45CF41;
L_45CF85:
    { uint32_t v_ = 0x5C739Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45CF8Fu; SPILL(); f_4A3660(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45CE49;
    goto L_45CF97;
L_45CF97:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x39u);
    M8((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3Bu);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5C739Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45CFD1u; SPILL(); f_4A3660(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_45D0D2;
    goto L_45CFDB;
L_45CFDB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45CFFD;
    goto L_45CFE2;
L_45CFE2:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45CFE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_45CFFD;
    goto L_45CFEB;
L_45CFEB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x45CFF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(eax + 0xCu));
    esp -= 4; M32(esp) = 0x45CFFBu; SPILL(); f_4A2D80(c); RELOAD();
    goto L_45CFFF;
L_45CFFD:
    eax = (uint32_t)(logic32(0, &f));
L_45CFFF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x45D008u; SPILL(); f_4261C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_45D0D2;
    goto L_45D018;
L_45D018:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_45D0B4;
    goto L_45D020;
L_45D020:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D034u; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3Eu);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3Bu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE68u));
    esp -= 4; M32(esp) = 0x45D047u; SPILL(); f_45C060(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3Fu);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_45D05B;
    goto L_45D056;
L_45D056:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_45D062;
L_45D05B:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_45D062;
    goto L_45D060;
L_45D060:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_45D062:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x45D06Eu; SPILL(); f_45F9D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x40u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D07Eu; SPILL(); f_440950(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3Fu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE20u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45D099;
    goto L_45D08B;
L_45D08B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D096u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45D099:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3Bu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45D0B4;
    goto L_45D0A6;
L_45D0A6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D0B1u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45D0B4:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x34u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45CE49;
    goto L_45D0C2;
L_45D0C2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D0CAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_45CE49;
L_45D0D2:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x34u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45D0E7;
    goto L_45D0DC;
L_45D0DC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D0E4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_45D0E7:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE88u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_45CB2F;
    goto L_45D10E;
L_45D10E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x45D119u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_45CF41;
}


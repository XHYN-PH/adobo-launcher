#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_44FC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44FC90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44FCC0:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(esi);
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edx + eax*4)));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    edx = (uint32_t)(sub32(edx, ecx, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(dec32(edx, &f));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
L_44FD10:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_44FD10;
    goto L_44FD4B;
L_44FD4B:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[1] = c->xmm[0];
    edi = (uint32_t)(add32(edi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[3];
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = c->xmm[4];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].u[0] = s_.u[1]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = s_.u[3]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    (void)sub32(esi, M32((uint32_t)(esp + 0xCu)), &f);
    if (!f.cf) goto L_44FDAA;
    goto L_44FD9E;
L_44FD9E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    memcpy(MEM + (uint32_t)(eax), &c->xmm[3], 16);
    goto L_44FCC0;
L_44FDAA:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M64((uint32_t)(eax)) = c->xmm[3].q[0];
    M32((uint32_t)(esi + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44FDD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44FDD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
L_44FDF8:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(edi + eax*4));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x2u, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(esi);
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
L_44FE43:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_44FE43;
    goto L_44FE7E;
L_44FE7E:
    c->xmm[1].q[0] = M64((uint32_t)(ecx + 0x10u)); c->xmm[1].q[1] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[2].q[0] = M64((uint32_t)(eax + 0x40u)); c->xmm[2].q[1] = 0;
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x18u)), eax, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = c->xmm[4];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    (void)sub32(esi, M32((uint32_t)(esp + 0x10u)), &f);
    if (!f.cf) goto L_44FEE9;
    goto L_44FEE1;
L_44FEE1:
    memcpy(MEM + (uint32_t)(edi), &c->xmm[2], 16);
    goto L_44FDF8;
L_44FEE9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M64((uint32_t)(eax)) = c->xmm[2].q[0];
    M32((uint32_t)(esi + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44FF10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44FF10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
L_44FF38:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(edi + eax*4));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(esi);
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
L_44FF83:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_44FF83;
    goto L_44FFBE;
L_44FFBE:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    c->xmm[2] = c->xmm[0];
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x18u)), eax, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[4]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    (void)sub32(esi, M32((uint32_t)(esp + 0x10u)), &f);
    if (!f.cf) goto L_45003A;
    goto L_450032;
L_450032:
    memcpy(MEM + (uint32_t)(edi), &c->xmm[2], 16);
    goto L_44FF38;
L_45003A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M64((uint32_t)(eax)) = c->xmm[2].q[0];
    M32((uint32_t)(esi + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44FF1A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44FF1A:
    ebp = (uint32_t)(inc32(ebp, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x8Bu), &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)eax), (uint8_t)0x56u, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
L_44FF38:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(edi + eax*4));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(esi);
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
L_44FF83:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_44FF83;
    goto L_44FFBE;
L_44FFBE:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    TS32((uint32_t)(ebp + 0x14u), (uint32_t)(edx));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    c->xmm[2] = c->xmm[0];
    TS32((uint32_t)(ebp + 0x18u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0x18u)), eax, &f)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[4]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    (void)sub32(esi, M32((uint32_t)(esp + 0x10u)), &f);
    if (!f.cf) goto L_45003A;
    goto L_450032;
L_450032:
    memcpy(MEM + (uint32_t)(edi), &c->xmm[2], 16);
    goto L_44FF38;
L_45003A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M64((uint32_t)(eax)) = c->xmm[2].q[0];
    M32((uint32_t)(esi + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450028(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_450028;
L_44FF38:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(edi + eax*4));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(esi);
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
L_44FF83:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_44FF83;
    goto L_44FFBE;
L_44FFBE:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    TS32((uint32_t)(ebp + 0x14u), (uint32_t)(edx));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    c->xmm[2] = c->xmm[0];
    TS32((uint32_t)(ebp + 0x18u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0x18u)), eax, &f)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[4]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    goto L_450029;
L_450028:
    ecx = (uint32_t)(M32((uint32_t)(edi)));
    goto L_45002A;
L_450029:
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    goto L_45002C;
L_45002A:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS8((uint32_t)(ebx), (uint8_t)(sar8(TL8((uint32_t)(ebx)), (uint8_t)0x1u, &f)));
    goto L_45002D;
L_45002C:
    (void)sub32(esi, M32((uint32_t)(esp + 0x10u)), &f);
    goto L_450030;
L_45002D:
    if (f.zf) goto L_450053;
    goto L_45002F;
L_45002F:
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)(adc8(TL8((uint32_t)(ebx + 0x8u)), ((uint8_t)(edx >> 8)), &f)));
    goto L_450032;
L_450030:
    if (!f.cf) goto L_45003A;
    goto L_450032;
L_450032:
    memcpy(MEM + (uint32_t)(edi), &c->xmm[2], 16);
    goto L_44FF38;
L_45003A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M64((uint32_t)(eax)) = c->xmm[2].q[0];
    M32((uint32_t)(esi + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_450053:
    SPILL(); rt_int3(c, 0x450053u);
    { SPILL(); f_450054(c); return; }
}

void f_45002D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_45002D;
L_44FF38:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(edi + eax*4));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(esi);
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
L_44FF83:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_44FF83;
    goto L_44FFBE;
L_44FFBE:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    TS32((uint32_t)(ebp + 0x14u), (uint32_t)(edx));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    c->xmm[2] = c->xmm[0];
    TS32((uint32_t)(ebp + 0x18u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0x18u)), eax, &f)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[4]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    (void)sub32(esi, M32((uint32_t)(esp + 0x10u)), &f);
    goto L_450030;
L_45002D:
    if (f.zf) goto L_450053;
    goto L_45002F;
L_45002F:
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)(adc8(TL8((uint32_t)(ebx + 0x8u)), ((uint8_t)(edx >> 8)), &f)));
    goto L_450032;
L_450030:
    if (!f.cf) goto L_45003A;
    goto L_450032;
L_450032:
    memcpy(MEM + (uint32_t)(edi), &c->xmm[2], 16);
    goto L_44FF38;
L_45003A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M64((uint32_t)(eax)) = c->xmm[2].q[0];
    M32((uint32_t)(esi + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_450053:
    SPILL(); rt_int3(c, 0x450053u);
    { SPILL(); f_450054(c); return; }
}

void f_450042(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450042:
    esi = (uint32_t)(dec32(esi, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M64((uint32_t)(eax)) = c->xmm[2].q[0];
    M32((uint32_t)(esi + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450043(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450043:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M64((uint32_t)(eax)) = c->xmm[2].q[0];
    M32((uint32_t)(esi + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450044(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450044:
    M64((uint32_t)(eax)) = c->xmm[2].q[0];
    M32((uint32_t)(esi + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450047(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450047:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)ebx), ((uint8_t)(edx >> 8)), &f));
    memcpy(MEM + (uint32_t)(esi + 0xFFFFFFFCu), &c->xmm[0], 16);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450048(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450048:
    M32((uint32_t)(esi + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450049(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450049:
    memcpy(MEM + (uint32_t)(esi + 0xFFFFFFFCu), &c->xmm[0], 16);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45004A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45004A:
    TS32((uint32_t)(esi + 0xFFFFFFFCu), (uint32_t)(adc32(TL32((uint32_t)(esi + 0xFFFFFFFCu)), eax, &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45004B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45004B:
    esi = (uint32_t)(inc32(esi, &f));
    c->df = 0;
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45004C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45004C:
    c->df = 0;
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45004D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45004D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45004E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45004E:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450050:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450052(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450052:
    SPILL(); rt_int3(c, 0x450052u);
    { SPILL(); f_450053(c); return; }
}

void f_450053(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450053:
    SPILL(); rt_int3(c, 0x450053u);
    { SPILL(); f_450054(c); return; }
}

void f_450054(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450054:
    SPILL(); rt_int3(c, 0x450054u);
    { SPILL(); f_450055(c); return; }
}

void f_450055(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450055:
    SPILL(); rt_int3(c, 0x450055u);
    { SPILL(); f_450056(c); return; }
}

void f_450056(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450056:
    SPILL(); rt_int3(c, 0x450056u);
    { SPILL(); f_450057(c); return; }
}

void f_450057(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450057:
    SPILL(); rt_int3(c, 0x450057u);
    { SPILL(); rt_call(c, 0x450058u); return; }
}

void f_450059(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450059:
    SPILL(); rt_int3(c, 0x450059u);
    { SPILL(); f_45005A(c); return; }
}

void f_45005A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45005A:
    SPILL(); rt_int3(c, 0x45005Au);
    { SPILL(); rt_call(c, 0x45005Bu); return; }
}

void f_450060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
L_450086:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)((uint32_t)(edi + 0x8u));
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0xCu)), &f));
    c->xmm[1] = c->xmm[0];
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_450086;
    goto L_4500B1;
L_4500B1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4500A1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4500A1;
L_450086:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)((uint32_t)(edi + 0x8u));
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0xCu)), &f));
    c->xmm[1] = c->xmm[0];
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x10u)), &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
L_4500A1:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_450086;
    goto L_4500B1;
L_4500B1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4500BF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4500BF:
    SPILL(); rt_int3(c, 0x4500BFu);
    { SPILL(); f_4500C0(c); return; }
}

void f_4500C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4500C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
L_4500E6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[0].q[0] = M64((uint32_t)(esi)); c->xmm[0].q[1] = 0;
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0xCu)), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_4500E6;
    goto L_45011D;
L_45011D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4500C9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4500C9:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
L_4500E6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[0].q[0] = M64((uint32_t)(esi)); c->xmm[0].q[1] = 0;
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0xCu)), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x10u)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_4500E6;
    goto L_45011D;
L_45011D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4500D5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4500D5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
L_4500E6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[0].q[0] = M64((uint32_t)(esi)); c->xmm[0].q[1] = 0;
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0xCu)), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x10u)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_4500E6;
    goto L_45011D;
L_45011D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
L_450156:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[4].u[0] = s_.u[0]; c->xmm[4].u[1] = s_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[2]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0xCu)), &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[2], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_450156;
    goto L_45019B;
L_45019B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4501B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4501B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
L_4501D6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; c->xmm[4].u[0] = s_.u[0]; c->xmm[4].u[1] = s_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0xCu)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[3], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_4501D6;
    goto L_45022A;
L_45022A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
L_450256:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; c->xmm[4].u[0] = s_.u[1]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0xCu)), &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[1], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_450256;
    goto L_4502C1;
L_4502C1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4502D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4502D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
L_4502F6:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    { Xmm s_ = c->xmm[3]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; c->xmm[4].u[0] = s_.u[1]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0].q[0] = M64((uint32_t)(esi + 0x10u)); c->xmm[0].q[1] = 0;
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0xCu)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x50u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x40u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[1], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_4502F6;
    goto L_45036D;
L_45036D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
L_4503A6:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    { Xmm s_ = c->xmm[3]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; c->xmm[4].u[0] = s_.u[1]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x40u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0xCu)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[4].u[0] = s_.u[1]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x60u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x50u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[3], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_4503A6;
    goto L_45042F;
L_45042F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
L_450466:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    { Xmm s_ = c->xmm[3]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; c->xmm[4].u[0] = s_.u[1]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x50u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0xCu)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[1]; c->xmm[2].u[2] = s_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[5].u[0] = s_.u[0]; c->xmm[5].u[1] = s_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[2]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[2]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x70u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x40u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x60u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[3], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_450466;
    goto L_4504FE;
L_4504FE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
L_450536:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    { Xmm s_ = c->xmm[3]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; c->xmm[4].u[0] = s_.u[1]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x50u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x60u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x70u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0xCu)), &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x80u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[1], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_450536;
    goto L_4505E8;
L_4505E8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4505F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4505F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
L_450616:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    { Xmm s_ = c->xmm[3]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; c->xmm[4].u[0] = s_.u[1]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x50u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x60u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x70u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0].q[0] = M64((uint32_t)(esi + 0x20u)); c->xmm[0].q[1] = 0;
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0xCu)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x90u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x80u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[1], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_450616;
    goto L_4506D7;
L_4506D7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4506E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4506E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
L_450706:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    { Xmm s_ = c->xmm[3]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; c->xmm[4].u[0] = s_.u[1]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x40u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x80u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x60u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[5], 16);
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x50u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x70u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0xCu)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[4].u[0] = s_.u[1]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xA0u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x90u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[3], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_450706;
    goto L_4507DF;
L_4507DF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4507F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4507F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
L_450816:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    { Xmm s_ = c->xmm[3]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; c->xmm[4].u[0] = s_.u[1]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x40u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x90u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x60u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[6], 16);
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x50u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x70u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0xCu)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[1]; c->xmm[2].u[2] = s_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[5].u[0] = s_.u[0]; c->xmm[5].u[1] = s_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[2]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[2]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xB0u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x80u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xA0u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[3], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_450816;
    goto L_450901;
L_450901:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
L_450940:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(ecx);
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    ecx = (uint32_t)(edi);
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; c->xmm[4].u[0] = s_.u[1]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
L_450990:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[4]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].u[0] = s_.u[1]; c->xmm[3].u[1] = s_.u[1]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_450990;
    goto L_4509DA;
L_4509DA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    edi = (uint32_t)(add32(edi, M32((uint32_t)(esp + 0xCu)), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
    memcpy(MEM + (uint32_t)(esi), &c->xmm[5], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_450940;
    goto L_4509F9;
L_4509F9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450A00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
L_450A30:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(ecx);
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    esi = (uint32_t)(dec32(esi, &f));
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    ecx = (uint32_t)(edi);
    { Xmm s_ = c->xmm[3]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; c->xmm[4].u[0] = s_.u[1]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
L_450A80:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_450A80;
    goto L_450ACA;
L_450ACA:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[1] = c->xmm[0];
    edi = (uint32_t)(add32(edi, M32((uint32_t)(esp + 0xCu)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x40u)));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(esi);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[1], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_450A30;
    goto L_450B00;
L_450B00:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450B10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
L_450B40:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(ecx);
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    ecx = (uint32_t)(edi);
    { Xmm s_ = c->xmm[3]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; c->xmm[4].u[0] = s_.u[1]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
L_450B90:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_450B90;
    goto L_450BDA;
L_450BDA:
    c->xmm[0].q[0] = M64((uint32_t)(ecx + 0x10u)); c->xmm[0].q[1] = 0;
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x50u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(esp + 0xCu)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(esi);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x40u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[1], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_450B40;
    goto L_450C1C;
L_450C1C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450C1C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450C1C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450C30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
L_450C60:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(ecx);
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3u, &f));
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    ecx = (uint32_t)(edi);
    { Xmm s_ = c->xmm[3]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; c->xmm[4].u[0] = s_.u[1]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
L_450CB0:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_450CB0;
    goto L_450CFA;
L_450CFA:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(esp + 0xCu)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; c->xmm[4].u[0] = s_.u[1]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x60u)));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x50u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[3], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_450C60;
    goto L_450D4A;
L_450D4A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450D50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_450D81:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)((uint32_t)(edi + 0x8u));
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + edx*4 + 0xCu)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + edx*4)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0xCu), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_450D81;
    goto L_450DC1;
L_450DC1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450DD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_450E01:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[2].q[0] = M64((uint32_t)(esi)); c->xmm[2].q[1] = 0;
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    ecx = (uint32_t)((uint32_t)(eax*8));
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[1]; c->xmm[2].u[2] = s_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xCu)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x1Cu)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x28u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0xCu), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edx), &c->xmm[3], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x1Cu, &f));
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_450E01;
    goto L_450E59;
L_450E59:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450E60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_450E91:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    ecx = (uint32_t)((uint32_t)(eax*8));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xCu)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x28u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x1Cu)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x38u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x44u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0xCu), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edx), &c->xmm[3], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x1Cu, &f));
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_450E91;
    goto L_450F03;
L_450F03:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450F10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_450F41:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    ecx = (uint32_t)((uint32_t)(eax*8));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xCu)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x1Cu)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x28u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x38u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x54u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x44u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x60u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[3]; c->xmm[2].u[1] = s_.u[3]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0xCu), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edx), &c->xmm[3], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x1Cu, &f));
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_450F41;
    goto L_450FD9;
L_450FD9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_450FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_450FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_451011:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xCu)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x1Cu)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x28u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x38u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x44u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x54u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x70u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x60u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    c->xmm[1] = c->xmm[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x7Cu)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0xCu), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edx), &c->xmm[2], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x1Cu, &f));
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_451011;
    goto L_4510C5;
L_4510C5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4510D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4510D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_451101:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xCu)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x1Cu)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x28u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x38u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x44u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x60u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[1].q[0] = M64((uint32_t)(esi + 0x10u)); c->xmm[1].q[1] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x7Cu)));
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[6], 16);
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x54u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x70u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x98u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x8Cu)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0xCu), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edx), &c->xmm[3], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x1Cu, &f));
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_451101;
    goto L_4511DA;
L_4511DA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4511E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4511E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_451211:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xCu)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x1Cu)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x28u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x38u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x60u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x44u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x8Cu)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[6], 16);
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x70u)));
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x54u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xA8u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x7Cu)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x98u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xB4u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0xCu), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edx), &c->xmm[4], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x1Cu, &f));
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_451211;
    goto L_451318;
L_451318:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_451320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_451320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_451351:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xCu)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x1Cu)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x28u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x38u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x8Cu)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x44u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xA8u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[6], 16);
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x7Cu)));
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x54u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[3].u[0] = s_.u[3]; c->xmm[3].u[1] = s_.u[3]; c->xmm[3].u[2] = s_.u[3]; c->xmm[3].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x60u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x98u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x70u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xB4u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xC4u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xD0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0xCu), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[7], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x1Cu, &f));
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_451351;
    goto L_45148A;
L_45148A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_451490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_451490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_4514C4:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFE0u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xCu)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x1Cu)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x28u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x38u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x44u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x54u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x8Cu)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x98u)));
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x60u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x7Cu)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x70u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xA8u)));
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[1], 16);
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xB4u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xE0u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xC4u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xD0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    c->xmm[1] = c->xmm[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xECu)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0xCu), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edx), &c->xmm[2], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x1Cu, &f));
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_4514C4;
    goto L_451627;
L_451627:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_451630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_451630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_451670:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFE0u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xCu)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x1Cu)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x28u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x38u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x44u)));
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x54u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x98u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x60u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x70u)));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x8Cu)));
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x7Cu)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xA8u)));
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xFCu)));
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[1], 16);
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xB4u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[6], 16);
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xECu)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xC4u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xD0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1].q[0] = M64((uint32_t)(esi)); c->xmm[1].q[1] = 0;
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[4], 16);
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xE0u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x108u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0xCu), &c->xmm[0], 16);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[3], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x1Cu, &f));
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_451670;
    goto L_451802;
L_451802:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_451810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_451810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_451850:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFE0u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xCu)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x1Cu)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x28u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x38u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x44u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x54u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x70u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x60u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x98u)));
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x7Cu)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x8Cu)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xA8u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xECu)));
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[1], 16);
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xB4u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[6], 16);
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xE0u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xC4u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xFCu)));
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xD0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x108u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[4], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x124u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x118u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0xCu), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edx), &c->xmm[4], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x1Cu, &f));
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_451850;
    goto L_451A0C;
L_451A0C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_451A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_451A20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_451A60:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFE0u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xCu)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x1Cu)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x28u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x38u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x44u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x54u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x70u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x60u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x7Cu)));
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x8Cu)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[4], 16);
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x98u)));
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xA8u)));
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[1], 16);
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xB4u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[6], 16);
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xECu)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xFCu)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xC4u)));
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xD0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0xE0u)));
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[2], 16);
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x108u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x118u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x124u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x140u)));
    { Xmm s_ = c->xmm[2]; c->xmm[3].u[0] = s_.u[3]; c->xmm[3].u[1] = s_.u[3]; c->xmm[3].u[2] = s_.u[3]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x134u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0xCu), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[7], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x1Cu, &f));
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_451A60;
    goto L_451C4E;
L_451C4E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_451C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_451C60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(esi + ecx*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_451C91:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ecx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + eax*4)));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xCu)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(edi);
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x38u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x54u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x44u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[6], 16);
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x60u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[1], 16);
L_451D20:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x70u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[6]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[6]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xCu)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1Cu)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x28u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x38u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x44u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x54u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x60u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[0], 16);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_451D20;
    goto L_451DAB;
L_451DAB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    edi = (uint32_t)(add32(edi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
    memcpy(MEM + (uint32_t)(esi + 0xCu), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(esi), &c->xmm[7], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x1Cu, &f));
    (void)sub32(esi, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_451C91;
    goto L_451DD2;
L_451DD2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_451DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_451DE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_451E11:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + eax*4)));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x38u)));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x2u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x44u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x54u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x60u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[1], 16);
L_451EA4:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x70u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(dec32(M32((uint32_t)(esp + 0x14u)), &f));
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x0u, &f);
    { Xmm s_ = c->xmm[6]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xCu)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1Cu)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x28u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x38u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x44u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x54u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x60u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[4], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[5], 16);
    if ((!f.zf && f.sf == f.of)) goto L_451EA4;
    goto L_451F35;
L_451F35:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x70u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x18u)), &f));
    c->xmm[1] = c->xmm[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x7Cu)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0xCu), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edx), &c->xmm[2], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub32(edx, M32((uint32_t)(esp + 0x1Cu)), &f);
    if (f.cf) goto L_451E11;
    goto L_451F7A;
L_451F7A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_451F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_451F80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_451FB1:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ecx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + eax*4)));
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xCu)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1Cu)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x28u)));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ecx = (uint32_t)(edi);
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x38u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x44u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x54u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x60u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[1], 16);
L_452040:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x70u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    { Xmm s_ = c->xmm[6]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[6]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xCu)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1Cu)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x28u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x38u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x44u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x54u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x60u)));
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[6], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[5], 16);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_452040;
    goto L_4520CB;
L_4520CB:
    c->xmm[1].q[0] = M64((uint32_t)(ecx + 0x10u)); c->xmm[1].q[1] = 0;
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x70u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x7Cu)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(esp + 0x8u)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x8Cu)));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(esi);
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x98u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0xCu), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edx), &c->xmm[3], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x1Cu, &f));
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_451FB1;
    goto L_452131;
L_452131:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45201E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_45201E;
L_451FB1:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ecx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + eax*4)));
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xCu)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1Cu)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x28u)));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ecx = (uint32_t)(edi);
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x38u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x44u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[1], 16);
L_45201E:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x54u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x60u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[1], 16);
L_452040:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x70u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    { Xmm s_ = c->xmm[6]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[6]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xCu)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1Cu)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x28u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x38u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x44u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x54u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x60u)));
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[6], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[5], 16);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_452040;
    goto L_4520CB;
L_4520CB:
    c->xmm[1].q[0] = M64((uint32_t)(ecx + 0x10u)); c->xmm[1].q[1] = 0;
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x70u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x7Cu)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(esp + 0x8u)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x8Cu)));
    TS32((uint32_t)(ebp + 0x14u), (uint32_t)(esi));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x98u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0xCu), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edx), &c->xmm[3], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x1Cu, &f));
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_451FB1;
    goto L_452131;
L_452131:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_452140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_452140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_452171:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ecx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + eax*4)));
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xCu)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1Cu)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x28u)));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ecx = (uint32_t)(edi);
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x38u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x44u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x54u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x60u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
L_452200:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x70u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    { Xmm s_ = c->xmm[6]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[6]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xCu)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1Cu)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x28u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x38u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x44u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x54u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x60u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[4], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[5], 16);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_452200;
    goto L_45228B;
L_45228B:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x70u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(esp + 0x8u)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x7Cu)));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(esi);
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x8Cu)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x98u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xA8u)));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xB4u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0xCu), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edx), &c->xmm[4], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x1Cu, &f));
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_452171;
    goto L_452313;
L_452313:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_452320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_452320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[5].u[0] = M32((uint32_t)(eax)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[4] = c->xmm[5];
    edx = (uint32_t)(sub32(edx, eax, &f));
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    (void)sub32(edx, (uint32_t)0x40u, &f);
    if ((f.sf != f.of)) goto L_452388;
    goto L_45234A;
L_45234A:
L_452350:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x40u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(edx, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_452350;
    goto L_452388;
L_452388:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_4523A8;
    goto L_452391;
L_452391:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_452391;
    goto L_4523A8;
L_4523A8:
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_4523C4;
    goto L_4523AC;
L_4523AC:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
L_4523B0:
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ecx + eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_4523B0;
    goto L_4523C4;
L_4523C4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4523D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4523D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[5].u[0] = M32((uint32_t)(eax)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(0x633AB4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_452410;
    goto L_4523F0;
L_4523F0:
    c->xmm[0].u[0] = M32((uint32_t)(0x633AC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_452410;
    goto L_4523FD;
L_4523FD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x452408u; SPILL(); f_443FA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_452410:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[4] = c->xmm[5];
    eax = (uint32_t)(esi);
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((f.sf != f.of)) goto L_452462;
    goto L_452423;
L_452423:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_452423;
    goto L_452462;
L_452462:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_452487;
    goto L_45246B;
L_45246B:
L_452470:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_452470;
    goto L_452487;
L_452487:
    (void)sub32(edx, esi, &f);
    if (!f.cf) goto L_4524A4;
    goto L_45248B;
L_45248B:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
L_452490:
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ecx + edx)) = c->xmm[0].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_452490;
    goto L_4524A4;
L_4524A4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4524B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4524B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[7].u[0] = M32((uint32_t)(eax)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[6] = c->xmm[7];
    edx = (uint32_t)(sub32(edx, eax, &f));
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    (void)sub32(edx, (uint32_t)0x40u, &f);
    if ((f.sf != f.of)) goto L_452534;
    goto L_4524DA;
L_4524DA:
    edi = (uint32_t)((uint32_t)(ecx + 0x20u));
L_4524E0:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x40u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xFFFFFFF0u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[4], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(edi + 0xFFFFFFF0u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    (void)sub32(edx, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_4524E0;
    goto L_452534;
L_452534:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_45255D;
    goto L_45253D;
L_45253D:
L_452540:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_452540;
    goto L_45255D;
L_45255D:
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_45257C;
    goto L_452561;
L_452561:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
L_452563:
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ecx + eax));
    M32((uint32_t)(ecx + eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_452563;
    goto L_45257C;
L_45257C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_452590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_452590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[7].u[0] = M32((uint32_t)(eax)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, edx, &f));
    c->xmm[6] = c->xmm[7];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((f.sf != f.of)) goto L_45261B;
    goto L_4525BA;
L_4525BA:
    edi = (uint32_t)((uint32_t)(ecx + 0x20u));
L_4525C0:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xFFFFFFF0u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[4], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(edi + 0xFFFFFFF0u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_4525C0;
    goto L_45261B;
L_45261B:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_452641;
    goto L_452624;
L_452624:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_452624;
    goto L_452641;
L_452641:
    (void)sub32(edx, esi, &f);
    if (!f.cf) goto L_45265F;
    goto L_452645;
L_452645:
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ecx));
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_452645;
    goto L_45265F;
L_45265F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_452670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_452670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6] = c->xmm[2];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[5] = c->xmm[7];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(sub32(esi, eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(esp + 0xCu)) = c->xmm[2].u[0];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if ((f.sf != f.of)) goto L_45271A;
    goto L_4526B2;
L_4526B2:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(edx + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edx + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[1], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(edx + 0x30u), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_4526B2;
    goto L_452714;
L_452714:
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_45271A:
    esi = (uint32_t)(edi);
    esi = (uint32_t)(sub32(esi, eax, &f));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_452746;
    goto L_452723;
L_452723:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_452723;
    goto L_452746;
L_452746:
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_452774;
    goto L_45274A;
L_45274A:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
L_452750:
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + ecx + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_452750;
    goto L_452774;
L_452774:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_452780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_452780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6] = c->xmm[2];
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    c->xmm[7] = c->xmm[3];
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(esp + 0x8u)) = c->xmm[2].u[0];
    M32((uint32_t)(esp + 0xCu)) = c->xmm[3].u[0];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((f.sf != f.of)) goto L_45284C;
    goto L_4527CC;
L_4527CC:
L_4527D0:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[4], 16);
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi + 0x10u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esi + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esi + 0x30u), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_4527D0;
    goto L_452840;
L_452840:
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_45284C:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_452878;
    goto L_452855;
L_452855:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_452855;
    goto L_452878;
L_452878:
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_4528A1;
    goto L_45287C;
L_45287C:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
L_452880:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(esi + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_452880;
    goto L_4528A1;
L_4528A1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4528B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4528B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2] = c->xmm[3];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[5] = c->xmm[4];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(sub32(esi, eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x18u)) = c->xmm[3].u[0];
    M32((uint32_t)(esp + 0x1Cu)) = c->xmm[4].u[0];
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[5], 16);
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if ((f.sf != f.of)) goto L_4529E8;
    goto L_452906;
L_452906:
    edi = (uint32_t)((uint32_t)(ecx + 0x20u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)(edx + 0x20u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    goto L_452925;
L_452920:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
L_452925:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xFFFFFFF0u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    c->xmm[0] = c->xmm[6];
    c->xmm[4] = c->xmm[5];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(edi + 0xFFFFFFF0u), &c->xmm[3], 16);
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xFFFFFFF0u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[3], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0xFFFFFFF0u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_452920;
    goto L_4529DC;
L_4529DC:
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
L_4529E8:
    esi = (uint32_t)(edi);
    esi = (uint32_t)(sub32(esi, eax, &f));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_452A22;
    goto L_4529F1;
L_4529F1:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_4529F1;
    goto L_452A22;
L_452A22:
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_452A5B;
    goto L_452A26;
L_452A26:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
L_452A30:
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    c->xmm[0] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + edx));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx));
    M32((uint32_t)(ecx + edx)) = c->xmm[1].u[0];
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_452A30;
    goto L_452A5B;
L_452A5B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_452A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_452A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1] = c->xmm[3];
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    c->xmm[4] = c->xmm[5];
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, edx, &f));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x18u)) = c->xmm[3].u[0];
    M32((uint32_t)(esp + 0x1Cu)) = c->xmm[5].u[0];
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[4], 16);
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((f.sf != f.of)) goto L_452B97;
    goto L_452AC6;
L_452AC6:
    edi = (uint32_t)((uint32_t)(esi + 0x20u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
L_452AD0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[4], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0xFFFFFFF0u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_452AD0;
    goto L_452B81;
L_452B81:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
L_452B97:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_452BCE;
    goto L_452BA0;
L_452BA0:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_452BA0;
    goto L_452BCE;
L_452BCE:
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_452C06;
    goto L_452BD2;
L_452BD2:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
L_452BE0:
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + edx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(esi + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_452BE0;
    goto L_452C06;
L_452C06:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_452C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_452C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5] = c->xmm[2];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6] = c->xmm[3];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[7] = c->xmm[4];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x8u)), eax, &f));
    (void)sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0xCu)) = c->xmm[2].u[0];
    M32((uint32_t)(esp + 0x10u)) = c->xmm[3].u[0];
    M32((uint32_t)(esp + 0x14u)) = c->xmm[4].u[0];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    if ((f.sf != f.of)) goto L_452D26;
    goto L_452C77;
L_452C77:
L_452C80:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x40u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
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
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(edx + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edx + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[1], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(edx + 0x30u), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_452C80;
    goto L_452D14;
L_452D14:
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x14u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
L_452D26:
    edi = (uint32_t)(sub32(edi, eax, &f));
    (void)sub32(edi, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_452D5F;
    goto L_452D2D;
L_452D2D:
L_452D30:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edi, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_452D30;
    goto L_452D5F;
L_452D5F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_452DA1;
    goto L_452D66;
L_452D66:
    esi = (uint32_t)(sub32(esi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
L_452D70:
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(esi + edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + edx + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_452D70;
    goto L_452DA1;
L_452DA1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_452DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_452DB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5] = c->xmm[3];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[1] = c->xmm[6];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[4] = c->xmm[7];
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), edx, &f));
    (void)sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f);
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x14u)) = c->xmm[3].u[0];
    M32((uint32_t)(esp + 0x18u)) = c->xmm[6].u[0];
    M32((uint32_t)(esp + 0x1Cu)) = c->xmm[7].u[0];
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[4], 16);
    if ((f.sf != f.of)) goto L_452F14;
    goto L_452E26;
L_452E26:
L_452E30:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[4], 16);
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    memcpy(MEM + (uint32_t)(edi + 0x30u), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_452E30;
    goto L_452EF8;
L_452EF8:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x18u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
L_452F14:
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_452F54;
    goto L_452F1B;
L_452F1B:
L_452F20:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x10u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_452F20;
    goto L_452F54;
L_452F54:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_452F90;
    goto L_452F5B;
L_452F5B:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
L_452F60:
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(edi + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_452F60;
    goto L_452F90;
L_452F90:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_452FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_452FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[4].u[0] = M32((uint32_t)(eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[2] = c->xmm[4];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[3] = c->xmm[6];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[5] = c->xmm[7];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), eax, &f));
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x40u, &f);
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x24u)) = c->xmm[4].u[0];
    M32((uint32_t)(esp + 0x28u)) = c->xmm[6].u[0];
    M32((uint32_t)(esp + 0x2Cu)) = c->xmm[7].u[0];
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[5], 16);
    if ((f.sf != f.of)) goto L_453159;
    goto L_453016;
L_453016:
    edi = (uint32_t)((uint32_t)(ecx + 0x20u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)(edx + 0x20u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)(esi + 0x20u));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    goto L_453035;
L_453030:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
L_453035:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x40u, &f));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x40u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xFFFFFFF0u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    c->xmm[0] = c->xmm[6];
    c->xmm[4] = c->xmm[5];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(edi + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(edi), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x40u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(edi + 0xFFFFFFF0u), &c->xmm[3], 16);
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xFFFFFFF0u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[3], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x40u, &f);
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0xFFFFFFF0u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    if ((f.sf == f.of)) goto L_453030;
    goto L_453142;
L_453142:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
L_453159:
    edi = (uint32_t)(sub32(edi, eax, &f));
    (void)sub32(edi, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_4531A3;
    goto L_453160;
L_453160:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(edi, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_453160;
    goto L_4531A3;
L_4531A3:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_4531EC;
    goto L_4531AA;
L_4531AA:
    esi = (uint32_t)(sub32(esi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
L_4531B0:
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + edx));
    M32((uint32_t)(esi + edx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + edx));
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_4531B0;
    goto L_4531EC;
L_4531EC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_453200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_453200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x98u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[4].u[0] = M32((uint32_t)(eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[1] = c->xmm[4];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5] = c->xmm[6];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[7] = c->xmm[0];
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), edx, &f));
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f);
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x14u)) = c->xmm[4].u[0];
    M32((uint32_t)(esp + 0x18u)) = c->xmm[6].u[0];
    M32((uint32_t)(esp + 0x1Cu)) = c->xmm[0].u[0];
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[7], 16);
    if ((f.sf != f.of)) goto L_4533A6;
    goto L_453279;
L_453279:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
L_453280:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x60u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    memcpy(MEM + (uint32_t)(esp + 0x80u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x70u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x90u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[5], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[0], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    if ((f.sf == f.of)) goto L_453280;
    goto L_453390;
L_453390:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x14u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x18u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
L_4533A6:
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_4533EA;
    goto L_4533AD;
L_4533AD:
L_4533B0:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_4533B0;
    goto L_4533EA;
L_4533EA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_453435;
    goto L_4533F1;
L_4533F1:
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
L_453400:
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + edx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(edi + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_453400;
    goto L_453435;
L_453435:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_453440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_453440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5] = c->xmm[3];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6] = c->xmm[4];
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    M32((uint32_t)(esp + 0x18u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[2] = c->xmm[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), eax, &f));
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f);
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x10u)) = c->xmm[3].u[0];
    M32((uint32_t)(esp + 0x14u)) = c->xmm[4].u[0];
    M32((uint32_t)(esp + 0x1Cu)) = c->xmm[0].u[0];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[2], 16);
    if ((f.sf != f.of)) goto L_45359A;
    goto L_4534C3;
L_4534C3:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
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
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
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
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0x30u), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[1], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_4534C3;
    goto L_453586;
L_453586:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x14u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_45359A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), eax, &f));
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_4535EF;
    goto L_4535AF;
L_4535AF:
L_4535B0:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_4535B0;
    goto L_4535EF;
L_4535EF:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_453645;
    goto L_4535F4;
L_4535F4:
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    esi = (uint32_t)(sub32(esi, edx, &f));
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    edi = (uint32_t)(sub32(edi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
L_453606:
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(esi + edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(edi + edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + edx + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_453606;
    goto L_453645;
L_453645:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_453650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_453650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xA8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[6].u[0] = M32((uint32_t)(eax)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7] = c->xmm[6];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5] = c->xmm[2];
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    c->xmm[4] = c->xmm[3];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x10u)) = c->xmm[6].u[0];
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(esp + 0x18u)) = c->xmm[2].u[0];
    M32((uint32_t)(esp + 0x1Cu)) = c->xmm[3].u[0];
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[7], 16);
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[4], 16);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((f.sf != f.of)) goto L_45381C;
    goto L_4536DC;
L_4536DC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4536E0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    memcpy(MEM + (uint32_t)(esp + 0x60u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x20u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x70u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    memcpy(MEM + (uint32_t)(esp + 0x90u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(esp + 0x80u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xA0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(eax), &c->xmm[5], 16);
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[2], 16);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x20u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    memcpy(MEM + (uint32_t)(eax + 0x30u), &c->xmm[0], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_4536E0;
    goto L_453809;
L_453809:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_45381C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), esi, &f));
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if ((f.sf != f.of)) goto L_453875;
    goto L_453831;
L_453831:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_453831;
    goto L_453875;
L_453875:
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_4538D0;
    goto L_45387A;
L_45387A:
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edi = (uint32_t)(sub32(edi, edx, &f));
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    eax = (uint32_t)(sub32(eax, edx, &f));
L_453892:
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edi + edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(eax + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_453892;
    goto L_4538D0;
L_4538D0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4538E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4538E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[2] = c->xmm[6];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3] = c->xmm[7];
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    M32((uint32_t)(esp + 0x28u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[5] = c->xmm[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), eax, &f));
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f);
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x20u)) = c->xmm[6].u[0];
    M32((uint32_t)(esp + 0x24u)) = c->xmm[7].u[0];
    M32((uint32_t)(esp + 0x2Cu)) = c->xmm[0].u[0];
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esp + 0x60u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[5], 16);
    if ((f.sf != f.of)) goto L_453B28;
    goto L_453972;
L_453972:
    eax = (uint32_t)((uint32_t)(ecx + 0x20u));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edx + 0x20u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    goto L_453998;
L_453993:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
L_453998:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    c->xmm[0] = c->xmm[6];
    c->xmm[4] = c->xmm[5];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[3], 16);
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x40u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[3], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    if ((f.sf == f.of)) goto L_453993;
    goto L_453B12;
L_453B12:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x20u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
L_453B28:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), eax, &f));
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_453B99;
    goto L_453B3D;
L_453B3D:
L_453B40:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_453B40;
    goto L_453B99;
L_453B99:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_453BFE;
    goto L_453B9E;
L_453B9E:
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    esi = (uint32_t)(sub32(esi, edx, &f));
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edi = (uint32_t)(sub32(edi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
L_453BB0:
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + edx));
    M32((uint32_t)(esi + edx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + edx));
    M32((uint32_t)(edi + edx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + edx));
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_453BB0;
    goto L_453BFE;
L_453BFE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_453C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_453C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[7].u[0] = M32((uint32_t)(eax)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = c->xmm[7];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5] = c->xmm[3];
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    c->xmm[6] = c->xmm[4];
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x20u)) = c->xmm[7].u[0];
    M32((uint32_t)(esp + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(esp + 0x28u)) = c->xmm[3].u[0];
    M32((uint32_t)(esp + 0x2Cu)) = c->xmm[4].u[0];
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x60u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[6], 16);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((f.sf != f.of)) goto L_453E55;
    goto L_453CA3;
L_453CA3:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_453CB0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x40u, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    memcpy(MEM + (uint32_t)(esp + 0x70u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    memcpy(MEM + (uint32_t)(esp + 0x80u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xA0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    memcpy(MEM + (uint32_t)(esp + 0xD0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x90u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xB0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    memcpy(MEM + (uint32_t)(esp + 0xE0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xC0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xF0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[5], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[2], 16);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[0], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x40u, &f);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    if ((f.sf == f.of)) goto L_453CB0;
    goto L_453E3B;
L_453E3B:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x20u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    goto L_453E59;
L_453E55:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_453E59:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), esi, &f));
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if ((f.sf != f.of)) goto L_453EBF;
    goto L_453E6E;
L_453E6E:
L_453E70:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_453E70;
    goto L_453EBF;
L_453EBF:
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_453F23;
    goto L_453EC4;
L_453EC4:
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(sub32(eax, edx, &f));
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    edi = (uint32_t)(sub32(edi, edx, &f));
L_453EE0:
    c->xmm[1].u[0] = M32((uint32_t)(esi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + edx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(edi + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_453EE0;
    goto L_453F23;
L_453F23:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_453F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_453F30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    c->xmm[4].u[0] = M32((uint32_t)(eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5] = c->xmm[4];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(esp + 0x20u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x24u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x28u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[3] = c->xmm[0];
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x1Cu)) = c->xmm[4].u[0];
    M32((uint32_t)(esp + 0x2Cu)) = c->xmm[0].u[0];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[3], 16);
    if ((f.sf != f.of)) goto L_4540F3;
    goto L_453FD9;
L_453FD9:
L_453FE0:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x40u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    c->xmm[0] = c->xmm[4];
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f));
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
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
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
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0x30u), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[4], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x30u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x40u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    if ((f.sf == f.of)) goto L_453FE0;
    goto L_4540E3;
L_4540E3:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
L_4540F3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), eax, &f));
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_454169;
    goto L_454108;
L_454108:
L_454110:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x10u, &f));
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x10u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    if ((f.sf == f.of)) goto L_454110;
    goto L_454169;
L_454169:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_4541E9;
    goto L_45416E;
L_45416E:
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    esi = (uint32_t)(sub32(esi, edx, &f));
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edi = (uint32_t)(sub32(edi, edx, &f));
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), edx, &f));
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_454193:
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(esi + edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(edx + edi + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(edx + ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(eax + edx + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_454193;
    goto L_4541E9;
L_4541E9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4541F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4541F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6] = c->xmm[7];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5] = c->xmm[3];
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    M32((uint32_t)(esp + 0x20u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[4];
    M32((uint32_t)(esp + 0x24u)) = c->xmm[2].u[0];
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x1Cu)) = c->xmm[7].u[0];
    M32((uint32_t)(esp + 0x28u)) = c->xmm[3].u[0];
    M32((uint32_t)(esp + 0x2Cu)) = c->xmm[4].u[0];
    memcpy(MEM + (uint32_t)(esp + 0x60u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x70u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[0], 16);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((f.sf != f.of)) goto L_454465;
    goto L_454297;
L_454297:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_4542A0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x80u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    memcpy(MEM + (uint32_t)(esp + 0x90u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xB0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    memcpy(MEM + (uint32_t)(esp + 0xE0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xA0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xC0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    memcpy(MEM + (uint32_t)(esp + 0xF0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xD0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x100u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[5], 16);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x100u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(eax + 0x30u), &c->xmm[0], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if ((f.sf == f.of)) goto L_4542A0;
    goto L_45444B;
L_45444B:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
L_454465:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), esi, &f));
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    if ((f.sf != f.of)) goto L_4544E8;
    goto L_45447B;
L_45447B:
L_454480:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if ((f.sf == f.of)) goto L_454480;
    goto L_4544E8;
L_4544E8:
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_454564;
    goto L_4544ED;
L_4544ED:
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(sub32(eax, edx, &f));
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edi = (uint32_t)(sub32(edi, edx, &f));
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f));
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_454512:
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edi + edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(eax + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_454512;
    goto L_454564;
L_454564:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_45444F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_45444F:
    eax = (uint32_t)(inc32(eax, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), esi, &f));
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    if ((f.sf != f.of)) goto L_4544E8;
    goto L_45447B;
L_45447B:
L_454480:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if ((f.sf == f.of)) goto L_454480;
    goto L_4544E8;
L_4544E8:
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_454564;
    goto L_4544ED;
L_4544ED:
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(sub32(eax, edx, &f));
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edi = (uint32_t)(sub32(edi, edx, &f));
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0x8u)), edx, &f)));
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_454512:
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edi + edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(eax + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_454512;
    goto L_454564;
L_454564:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_454570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_454570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x88u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2] = c->xmm[7];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(esp + 0x30u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x34u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x38u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[6] = c->xmm[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), eax, &f));
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x2Cu)) = c->xmm[7].u[0];
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x3Cu)) = c->xmm[0].u[0];
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esp + 0x60u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(esp + 0x70u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(esp + 0x80u), &c->xmm[6], 16);
    if ((f.sf != f.of)) goto L_454849;
    goto L_45462E;
L_45462E:
    eax = (uint32_t)((uint32_t)(ecx + 0x20u));
    ecx = (uint32_t)((uint32_t)(edx + 0x20u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x20u));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
    goto L_454665;
L_454660:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
L_454665:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xFFFFFFF0u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    c->xmm[0] = c->xmm[6];
    c->xmm[4] = c->xmm[5];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[1], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[1], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    c->xmm[0] = c->xmm[6];
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[1], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x40u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x28u)), (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[1], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xFFFFFFF0u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[3], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f);
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFF0u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    if ((f.sf == f.of)) goto L_454660;
    goto L_45482C;
L_45482C:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
L_454849:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), eax, &f));
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if ((f.sf != f.of)) goto L_4548DA;
    goto L_454863;
L_454863:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f));
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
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
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if ((f.sf == f.of)) goto L_454863;
    goto L_4548DA;
L_4548DA:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_454977;
    goto L_4548E3;
L_4548E3:
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x34u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    esi = (uint32_t)(sub32(esi, edx, &f));
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x38u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    edi = (uint32_t)(sub32(edi, edx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), edx, &f));
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x3Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
L_454910:
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + edx));
    M32((uint32_t)(esi + edx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + edx));
    M32((uint32_t)(edi + edx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ecx + edx));
    M32((uint32_t)(ecx + edx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + edx));
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_454910;
    goto L_454977;
L_454977:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_454980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_454980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x138u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    c->xmm[6] = c->xmm[3];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(esp + 0x1Cu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[5];
    M32((uint32_t)(esp + 0x24u)) = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[4];
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    M32((uint32_t)(esp + 0x20u)) = c->xmm[2].u[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x28u)) = c->xmm[4].u[0];
    M32((uint32_t)(esp + 0x2Cu)) = c->xmm[5].u[0];
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x60u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(esp + 0x70u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[0], 16);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((f.sf != f.of)) goto L_454C58;
    goto L_454A36;
L_454A36:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_454A41:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    memcpy(MEM + (uint32_t)(esp + 0x80u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xA0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xD0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    memcpy(MEM + (uint32_t)(esp + 0x100u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x90u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xB0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xE0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    memcpy(MEM + (uint32_t)(esp + 0x110u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xC0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xF0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x120u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x20u)));
    memcpy(MEM + (uint32_t)(esp + 0x130u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xFFFFFFF0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x40u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x100u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[6], 16);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x40u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x110u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    memcpy(MEM + (uint32_t)(edi + 0xFFFFFFF0u), &c->xmm[2], 16);
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x120u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x130u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_454A41;
    goto L_454C42;
L_454C42:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    goto L_454C5C;
L_454C58:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_454C5C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x8u)), esi, &f));
    (void)sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_454CE3;
    goto L_454C6E;
L_454C6E:
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
L_454C73:
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edi);
    (void)sub32(edi, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_454C73;
    goto L_454CE3;
L_454CE3:
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_454D77;
    goto L_454CEC;
L_454CEC:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edi = (uint32_t)(sub32(edi, edx, &f));
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
L_454D20:
    c->xmm[1].u[0] = M32((uint32_t)(esi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + edx));
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(edi + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_454D20;
    goto L_454D77;
L_454D77:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_454C44(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_454C44:
    esp = (uint32_t)(dec32(esp, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    goto L_454C5C;
L_454C5C:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x8u)), esi, &f));
    (void)sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_454CE3;
    goto L_454C6E;
L_454C6E:
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
L_454C73:
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edi);
    (void)sub32(edi, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_454C73;
    goto L_454CE3;
L_454CE3:
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_454D77;
    goto L_454CEC;
L_454CEC:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edi = (uint32_t)(sub32(edi, edx, &f));
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edi));
L_454D20:
    c->xmm[1].u[0] = M32((uint32_t)(esi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + edx));
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(edi + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_454D20;
    goto L_454D77;
L_454D77:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_454D41(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_454D41;
L_454D20:
    c->xmm[1].u[0] = M32((uint32_t)(esi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + edx));
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
L_454D41:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(edi + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_454D20;
    goto L_454D77;
L_454D77:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_454D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_454D80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    c->xmm[5].u[0] = M32((uint32_t)(eax)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(esp + 0x18u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x1Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x20u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    M32((uint32_t)(esp + 0x24u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x28u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[4] = c->xmm[0];
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x2Cu)) = c->xmm[0].u[0];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[4], 16);
    if ((f.sf != f.of)) goto L_454F9A;
    goto L_454E4A;
L_454E4A:
L_454E50:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x40u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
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
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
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
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x30u), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0x30u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[4], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x30u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x40u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    if ((f.sf == f.of)) goto L_454E50;
    goto L_454F8B;
L_454F8B:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
L_454F9A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), eax, &f));
    (void)sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_45501B;
    goto L_454FAF;
L_454FAF:
L_454FB0:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x10u, &f));
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x10u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    if ((f.sf == f.of)) goto L_454FB0;
    goto L_45501B;
L_45501B:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_4550C7;
    goto L_455024;
L_455024:
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x8u)), edx, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edi = (uint32_t)(sub32(edi, edx, &f));
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), edx, &f));
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x20u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_455060:
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(esi + edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(edi + edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ecx + edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(eax + edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(eax + edx + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_455060;
    goto L_4550C7;
L_4550C7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4550D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4550D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x158u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6] = c->xmm[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[7] = c->xmm[3];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0x40u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    M32((uint32_t)(esp + 0x18u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[5];
    M32((uint32_t)(esp + 0x24u)) = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[4];
    M32((uint32_t)(esp + 0x1Cu)) = c->xmm[1].u[0];
    M32((uint32_t)(esp + 0x20u)) = c->xmm[2].u[0];
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x28u)) = c->xmm[4].u[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x2Cu)) = c->xmm[5].u[0];
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esp + 0x60u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x70u), &c->xmm[7], 16);
    memcpy(MEM + (uint32_t)(esp + 0x80u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[0], 16);
    if ((f.sf != f.of)) goto L_4553DE;
    goto L_45519D;
L_45519D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
L_4551A1:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    memcpy(MEM + (uint32_t)(esp + 0x90u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xB0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x20u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    memcpy(MEM + (uint32_t)(esp + 0xE0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x120u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xA0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    memcpy(MEM + (uint32_t)(esp + 0xC0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xF0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    memcpy(MEM + (uint32_t)(esp + 0x130u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    memcpy(MEM + (uint32_t)(esp + 0xD0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x100u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x140u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x110u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    memcpy(MEM + (uint32_t)(esp + 0x150u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x100u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x110u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[6], 16);
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x120u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[2], 16);
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[1], 16);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x130u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x140u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x150u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    if ((f.sf == f.of)) goto L_4551A1;
    goto L_4553C5;
L_4553C5:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
L_4553DE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), esi, &f));
    (void)sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    if ((f.sf != f.of)) goto L_45547D;
    goto L_4553F8;
L_4553F8:
L_455400:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x10u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    if ((f.sf == f.of)) goto L_455400;
    goto L_45547D;
L_45547D:
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_455523;
    goto L_455486;
L_455486:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edi = (uint32_t)(sub32(edi, edx, &f));
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f));
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x20u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_4554C0:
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
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_4554C0;
    goto L_455523;
L_455523:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_455530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_455530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xA8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(esp + 0x38u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x3Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x40u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x44u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x48u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[7] = c->xmm[0];
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), eax, &f));
    (void)sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x4Cu)) = c->xmm[0].u[0];
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x60u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esp + 0x70u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(esp + 0x80u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(esp + 0x90u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(esp + 0xA0u), &c->xmm[7], 16);
    if ((f.sf != f.of)) goto L_4558A0;
    goto L_455615;
L_455615:
    eax = (uint32_t)((uint32_t)(ecx + 0x20u));
    ecx = (uint32_t)((uint32_t)(edx + 0x20u));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edi + 0x20u));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ecx);
    goto L_455655;
L_455650:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
L_455655:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xFFFFFFF0u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    c->xmm[0] = c->xmm[6];
    c->xmm[4] = c->xmm[5];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[1], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[1], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    c->xmm[0] = c->xmm[6];
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[1], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x2Cu)), (uint32_t)0x40u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x30u)), (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x40u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x40u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[5];
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    c->xmm[0] = c->xmm[6];
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[1], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x34u)), (uint32_t)0x40u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xFFFFFFF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[7];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u)));
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFF0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[1], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xFFFFFFF0u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[3], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x28u)), (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f);
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFF0u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    if ((f.sf == f.of)) goto L_455650;
    goto L_45587E;
L_45587E:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u)));
L_4558A0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), eax, &f));
    (void)sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if ((f.sf != f.of)) goto L_455953;
    goto L_4558BA;
L_4558BA:
L_4558C0:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f));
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
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x10u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if ((f.sf == f.of)) goto L_4558C0;
    goto L_455953;
L_455953:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_455A0E;
    goto L_45595C;
L_45595C:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x38u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    esi = (uint32_t)(sub32(esi, edx, &f));
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x3Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edi = (uint32_t)(sub32(edi, edx, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), edx, &f));
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x40u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x44u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x48u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x4Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
L_455992:
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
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
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ecx + edx));
    M32((uint32_t)(ecx + edx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx + ecx));
    M32((uint32_t)(edx + ecx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + edx));
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_455992;
    goto L_455A0E;
L_455A0E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_455A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_455A20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x198u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[7] = c->xmm[4];
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    c->xmm[6] = c->xmm[5];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    M32((uint32_t)(esp + 0x28u)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[0];
    M32((uint32_t)(esp + 0x2Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    M32((uint32_t)(esp + 0x30u)) = c->xmm[2].u[0];
    M32((uint32_t)(esp + 0x34u)) = c->xmm[3].u[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x38u)) = c->xmm[4].u[0];
    M32((uint32_t)(esp + 0x3Cu)) = c->xmm[5].u[0];
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esp + 0x60u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x70u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esp + 0x80u), &c->xmm[7], 16);
    memcpy(MEM + (uint32_t)(esp + 0x90u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[0], 16);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((f.sf != f.of)) goto L_455DA2;
    goto L_455AFA;
L_455AFA:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_455B05:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xA0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xD0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    memcpy(MEM + (uint32_t)(esp + 0x110u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x150u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xB0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xE0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x120u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    memcpy(MEM + (uint32_t)(esp + 0x160u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xC0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xF0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x130u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x170u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x100u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x20u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x140u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x20u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    memcpy(MEM + (uint32_t)(esp + 0x180u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x190u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xFFFFFFF0u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x100u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x110u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x120u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x130u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x140u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x40u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x150u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[6], 16);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x40u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x160u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u)));
    memcpy(MEM + (uint32_t)(edi + 0xFFFFFFF0u), &c->xmm[2], 16);
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x170u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x180u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x190u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edi);
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_455B05;
    goto L_455D84;
L_455D84:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    goto L_455DA6;
L_455DA2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_455DA6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), esi, &f));
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_455E50;
    goto L_455DBC;
L_455DBC:
L_455DC0:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x10u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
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
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    (void)sub32(edi, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_455DC0;
    goto L_455E50;
L_455E50:
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_455EF8;
    goto L_455E59;
L_455E59:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x34u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x38u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x3Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
L_455E91:
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + edx));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(edi + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_455E91;
    goto L_455EF8;
L_455EF8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_455F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_455F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x78u, &f));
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
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    M32((uint32_t)(esp + 0x34u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    M32((uint32_t)(esp + 0x38u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
    c->xmm[4] = c->xmm[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x3Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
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
    memcpy(MEM + (uint32_t)(esp + 0x70u), &c->xmm[0], 16);
    if ((f.sf != f.of)) goto L_456163;
    goto L_455FDF;
L_455FDF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_455FE3:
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
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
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
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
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
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0x30u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0x40u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x40u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0x40u, &f);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x30u), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if ((f.sf == f.of)) goto L_455FE3;
    goto L_456154;
L_456154:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
L_456163:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x24u)), ecx, &f));
    (void)sub32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_4561FD;
    goto L_456179;
L_456179:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_456180:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f));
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
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_456180;
    goto L_4561FD;
L_4561FD:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_4562BA;
    goto L_456206;
L_456206:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), edx, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), edx, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), edx, &f));
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x30u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x34u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x38u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x3Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
L_456240:
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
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
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(eax + edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(eax + edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + edx + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_456240;
    goto L_4562BA;
L_4562BA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4562C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4562C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1A8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7] = c->xmm[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0x40u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    M32((uint32_t)(esp + 0x24u)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[5];
    M32((uint32_t)(esp + 0x28u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    M32((uint32_t)(esp + 0x2Cu)) = c->xmm[1].u[0];
    M32((uint32_t)(esp + 0x30u)) = c->xmm[2].u[0];
    M32((uint32_t)(esp + 0x34u)) = c->xmm[3].u[0];
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    M32((uint32_t)(esp + 0x38u)) = c->xmm[4].u[0];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x3Cu)) = c->xmm[5].u[0];
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    memcpy(MEM + (uint32_t)(esp + 0x50u), &c->xmm[7], 16);
    memcpy(MEM + (uint32_t)(esp + 0x60u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esp + 0x70u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x80u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esp + 0x90u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(esp + 0xA0u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[0], 16);
    if ((f.sf != f.of)) goto L_45665F;
    goto L_4563AE;
L_4563AE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_4563B2:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    memcpy(MEM + (uint32_t)(esp + 0xB0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x10u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xE0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    memcpy(MEM + (uint32_t)(esp + 0x120u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x160u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xC0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xF0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x130u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    memcpy(MEM + (uint32_t)(esp + 0x170u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0xD0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x100u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x140u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    memcpy(MEM + (uint32_t)(esp + 0x180u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x110u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x150u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    memcpy(MEM + (uint32_t)(esp + 0x190u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x1A0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x40u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x40u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x100u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x110u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x120u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x130u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x140u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x150u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[6], 16);
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u)));
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[2], 16);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x160u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x170u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x180u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x190u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x40u, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if ((f.sf == f.of)) goto L_4563B2;
    goto L_456643;
L_456643:
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x50u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x60u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x70u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
L_45665F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), esi, &f));
    (void)sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x10u, &f);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if ((f.sf != f.of)) goto L_456720;
    goto L_456679;
L_456679:
L_456680:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x10u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0xA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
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
    (void)sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x10u, &f);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if ((f.sf == f.of)) goto L_456680;
    goto L_456720;
L_456720:
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_4567D6;
    goto L_456729;
L_456729:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f));
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x30u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x34u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x38u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x3Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
L_456762:
    c->xmm[1].u[0] = M32((uint32_t)(edi + edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[7];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esp + 0x24u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx + edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.cf) goto L_456762;
    goto L_4567D6;
L_4567D6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


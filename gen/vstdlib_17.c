#include "funcs_vstdlib.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1116CA1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1116CA1:
    TS32((uint32_t)(0x1195184u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1195184u)) & (uint32_t)0x0u), &f)));
    esp += 4; SPILL(); return;
}

void f_1116CA9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1116CA9:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11200A0u)); esp -= 4; M32(esp) = 0x1116CB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1195180u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1116CD9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1116CD9:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[7].q[0] = M64((uint32_t)(0x1125B10u));
    c->xmm[2].q[0] = M64((uint32_t)(0x1125B20u));
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = c->xmm[0].q[0];
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    eax = (uint32_t)(c->xmm[0].w[0]);
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    ecx = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(eax*4 + 0x1122280u));
    c->xmm[5].q[0] = M64((uint32_t)(eax*4 + 0x1122280u));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x1122690u)));
    edx = (uint32_t)((uint32_t)0x7FEFu);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    (void)sub32(ecx, (uint32_t)0x80000000u, &f);
    if (!f.cf) goto L_1117027;
    goto L_1116D4C;
L_1116D4C:
    ecx = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)0x3FE7Fu);
L_1116D56:
    c->xmm[1].u[0] = edx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].q[k_] -= s_.q[k_]; }
    c->xmm[0].q[0] >>= 8; c->xmm[0].q[1] >>= 8;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[1].q[0] = M64((uint32_t)(0x1125B68u));
    c->xmm[3].q[0] = c->xmm[7].q[0];
    c->xmm[7].q[0] >>= 38; c->xmm[7].q[1] >>= 38;
    eax = (uint32_t)(c->xmm[7].w[0]);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1125B10u))); c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[3].d[0] = c->xmm[3].d[0] * MF64((uint32_t)(eax*4 + 0x1122EA0u));
    c->xmm[5].d[0] = c->xmm[5].d[0] * MF64((uint32_t)(eax*4 + 0x1122EA0u));
    eax = (uint32_t)(add32(eax, eax, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x11232B0u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1125B20u))); c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[0].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[2].q[0] = c->xmm[3].q[0];
    c->xmm[3].q[0] >>= 31; c->xmm[3].q[1] >>= 31;
    eax = (uint32_t)(c->xmm[3].w[0]);
    c->xmm[0].q[0] = M64((uint32_t)(0x1125B68u));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[1].d[0];
    c->xmm[7].q[0] = M64((uint32_t)(0x1125B70u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3FEu), &f));
    c->xmm[5].d[0] = c->xmm[5].d[0] * MF64((uint32_t)(eax*4 + 0x1123AC0u));
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(eax*4 + 0x1123AC0u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax*8 + 0x11242D0u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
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
    c->xmm[3].q[0] = M64((uint32_t)(0x1125B68u));
    edx = (uint32_t)(c->xmm[6].w[3]);
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[4].d[0];
    c->xmm[4].q[0] = c->xmm[6].q[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[7].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] - c->xmm[2].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[2].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[1] = s_.q[0]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x7FF0u, &f);
    if (!f.cf) goto L_1117398;
    goto L_1116E81;
L_1116E81:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3FF0u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)0x40A0u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3C70u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, (uint32_t)0x80000000u, &f);
    if (!f.cf) goto L_111778C;
    goto L_1116EA8;
L_1116EA8:
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[6].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x1125B68u));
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
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x11252E0u)));
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[1].d[0];
    eax = (uint32_t)((uint32_t)cvt_d2i(nearbyint(c->xmm[3].d[0])));
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[1].d[0];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x11252F0u)));
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[6].d[0];
    edx = (uint32_t)((uint32_t)0x1FF7Fu);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1E1FFu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1E1FFu, &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1117510;
    goto L_1116F2F;
L_1116F2F:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFF80u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1FF80u, &f));
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[0].d[0];
    c->xmm[0].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] + MF64((uint32_t)(0x1125B00u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - MF64((uint32_t)(0x1125B00u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1125300u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x1125B40u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x3F80u);
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[1].d[0];
    c->xmm[7].w[3] = (uint16_t)edx;
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x1125B60u));
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(esp + 0xCu));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x1125B50u)));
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
L_1117027:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[3].q[0] = M64((uint32_t)(0x1125B30u));
    eax = (uint32_t)(c->xmm[1].u[0]);
    c->xmm[2].q[0] = c->xmm[1].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 32; c->xmm[1].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[1].u[0]);
    (void)sub32(ecx, (uint32_t)0x7FF00000u, &f);
    if (!f.cf) goto L_1117130;
    goto L_1117056;
L_1117056:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_111747D;
    goto L_1117061;
L_1117061:
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_111716F;
    goto L_111706A;
L_111706A:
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
    if (!f.cf) goto L_1117258;
    goto L_11170B5;
L_11170B5:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_1117351;
    goto L_11170C5;
L_11170C5:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)((uint32_t)0x3F4u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1125B30u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 52; c->xmm[1].q[1] >>= 52;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    c->xmm[3].q[0] = M64((uint32_t)(0x1125B90u));
    { int n_ = (c->xmm[1].q[0] > 64 ? 64 : (int)c->xmm[1].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[2].q[k_] = n_ >= 64 ? 0 : c->xmm[2].q[k_] << n_; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    ecx = (uint32_t)((uint32_t)0x3FF01u);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x40000u), &f));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1117174;
    goto L_1117116;
L_1117116:
    edx = (uint32_t)((uint32_t)0xBFE7Fu);
    c->xmm[3].q[0] = M64((uint32_t)(0x1125B10u));
    c->xmm[2].q[0] = M64((uint32_t)(0x1125B20u));
    goto L_1116D56;
L_1117130:
    c->xmm[7].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[7].u[0]);
    c->xmm[7].q[0] >>= 32; c->xmm[7].q[1] >>= 32;
    eax = (uint32_t)(c->xmm[7].u[0]);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.cf) goto L_11173F5;
    goto L_111715B;
L_111715B:
    if ((!f.cf && !f.zf)) goto L_111733F;
    goto L_1117161;
L_1117161:
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_111733F;
    goto L_111716A;
L_111716A:
    goto L_11173F5;
L_111716F:
    ecx = (uint32_t)((uint32_t)0x0u);
L_1117174:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)0x43F0u);
    c->xmm[0].w[3] = (uint16_t)eax;
    c->xmm[7].q[0] = M64((uint32_t)(0x1125B10u));
    c->xmm[2].q[0] = M64((uint32_t)(0x1125B20u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[4].d[0];
    edx = (uint32_t)(c->xmm[4].u[0]);
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    eax = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_11171FA;
    goto L_11171A8;
L_11171A8:
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = c->xmm[0].q[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1125B30u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    eax = (uint32_t)(c->xmm[0].w[0]);
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(eax*4 + 0x1122280u));
    c->xmm[5].q[0] = M64((uint32_t)(eax*4 + 0x1122280u));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x1122690u)));
    edx = (uint32_t)((uint32_t)0x43E7Fu);
    goto L_1116D56;
L_11171FA:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_11171A8;
    goto L_1117207;
L_1117207:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1117247;
    goto L_1117216;
L_1117216:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    edx = (uint32_t)((uint32_t)0x7FF00000u);
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].q[0] <<= 32; c->xmm[0].q[1] <<= 32;
    c->xmm[1].q[0] = M64((uint32_t)(0x1125B20u));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[2].d[0];
    edx = (uint32_t)((uint32_t)0x1Bu);
    goto L_11174E0;
L_1117247:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_11172F9;
    goto L_1117255;
L_1117255:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_1117258:
    c->xmm[3].q[0] = M64((uint32_t)(0x1125B10u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    ecx = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFu), &f));
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_111733F;
    goto L_1117282;
L_1117282:
    ecx = (uint32_t)(c->xmm[4].w[3]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1117323;
    goto L_1117296;
L_1117296:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_1117307;
    goto L_11172A2;
L_11172A2:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)((uint32_t)0x3F4u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1125B30u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 52; c->xmm[1].q[1] >>= 52;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { int n_ = (c->xmm[1].q[0] > 64 ? 64 : (int)c->xmm[1].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[2].q[k_] = n_ >= 64 ? 0 : c->xmm[2].q[k_] << n_; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (f.zf) goto L_1117307;
    goto L_11172E4;
L_11172E4:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1117300;
    goto L_11172F9;
L_11172F9:
    fpush(c, MF64((uint32_t)(0x1125B90u)));
    esp += 4; SPILL(); return;
L_1117300:
    fpush(c, MF64((uint32_t)(0x1125B88u)));
    esp += 4; SPILL(); return;
L_1117307:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1117467;
    goto L_1117320;
L_1117320:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_1117323:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1117467;
    goto L_111733C;
L_111733C:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_111733F:
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[4].d[0];
    c->xmm[0].q[0] = c->xmm[4].q[0];
    edx = (uint32_t)((uint32_t)0x3EEu);
    goto L_11174E0;
L_1117351:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[2].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_11171FA;
    goto L_111737A;
L_111737A:
    c->xmm[1].q[0] = M64((uint32_t)(0x1125B78u));
    c->xmm[0].q[0] = M64((uint32_t)(0x1125BB0u));
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0x1Cu);
    goto L_11174E0;
L_1117398:
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[3].q[0] = M64((uint32_t)(0x1125B10u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_111746E;
    goto L_11173CC;
L_11173CC:
    eax = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_11173F5;
    goto L_11173D5;
L_11173D5:
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(edx, (uint32_t)0x3FF00000u, &f);
    if (f.zf) goto L_11174D3;
    goto L_11173EA;
L_11173EA:
    (void)sub32(edx, (uint32_t)0xBFF00000u, &f);
    if (!f.zf) goto L_11173F5;
    goto L_11173F2;
L_11173F2:
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
L_11173F5:
    c->xmm[3].q[0] = M64((uint32_t)(0x1125B10u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_111746E;
    goto L_1117419;
L_1117419:
    eax = (uint32_t)(c->xmm[2].w[3]);
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0xBFF00000u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_11174D3;
    goto L_111743A;
L_111743A:
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1117453;
    goto L_111743F;
L_111743F:
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x3FF0u, &f);
    if (f.cf) goto L_1117467;
    goto L_1117450;
L_1117450:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_1117453:
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x3FF0u, &f);
    if (!f.cf) goto L_1117467;
    goto L_1117464;
L_1117464:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_1117467:
    fpush(c, MF64((uint32_t)(0x1125B80u)));
    esp += 4; SPILL(); return;
L_111746E:
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[2].d[0];
    c->xmm[0].q[0] = c->xmm[2].q[0];
    edx = (uint32_t)((uint32_t)0x3EEu);
    goto L_11174E0;
L_111747D:
    eax = (uint32_t)(c->xmm[4].u[0]);
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[4].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    c->xmm[0].q[0] = M64((uint32_t)(0x1125B20u));
    edx = (uint32_t)((uint32_t)0x1Au);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_11174E0;
    goto L_11174A6;
L_11174A6:
    eax = (uint32_t)(c->xmm[4].u[0]);
    edx = (uint32_t)((uint32_t)0x1Du);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if ((!f.cf && !f.zf)) goto L_11174E0;
    goto L_11174BB;
L_11174BB:
    if (f.cf) goto L_11174C2;
    goto L_11174BD;
L_11174BD:
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_11174E0;
    goto L_11174C2;
L_11174C2:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_11174D3:
    c->xmm[0].q[0] = M64((uint32_t)(0x1122280u));
    edx = (uint32_t)((uint32_t)0x1Cu);
L_11174E0:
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
    esp -= 4; M32(esp) = 0x1117508u; SPILL(); f_111B715(c); RELOAD();
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp += 4; SPILL(); return;
L_1117510:
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_111753D;
    goto L_1117515;
L_1117515:
    (void)sub32(eax, (uint32_t)0x40000u, &f);
    if (!f.cf) goto L_111775C;
    goto L_1117520;
L_1117520:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3FF00u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x80u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFF80u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x3FF0u);
    goto L_1117563;
L_111753D:
    (void)sub32(eax, (uint32_t)0xFFFC0200u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1117739;
    goto L_1117548;
L_1117548:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFF80u), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x3FE80u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x0u);
L_1117563:
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[0].d[0];
    c->xmm[0].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] + MF64((uint32_t)(0x1125B00u));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1FF80u, &f));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - MF64((uint32_t)(0x1125B00u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1125300u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x1125B40u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[1].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x1125B60u));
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
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x1125B50u)));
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
    if ((!f.zf && f.sf == f.of)) goto L_11176EF;
    goto L_11176A1;
L_11176A1:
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
    if (f.zf) goto L_11174E0;
    goto L_11176D0;
L_11176D0:
    edx = (uint32_t)((uint32_t)0x19u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_11174E0;
    goto L_11176DE;
L_11176DE:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_11176EF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[0].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    eax = (uint32_t)(c->xmm[0].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)((uint32_t)0x18u);
    (void)sub32(eax, (uint32_t)0x7FF0u, &f);
    if (f.zf) goto L_11174E0;
    goto L_111771A;
L_111771A:
    edx = (uint32_t)((uint32_t)0x19u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_11174E0;
    goto L_1117728;
L_1117728:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1117739:
    c->xmm[0].q[0] = M64((uint32_t)(0x1125BA8u));
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x19u);
    goto L_11174E0;
L_111775C:
    edx = (uint32_t)((uint32_t)0x18u);
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_111777B;
    goto L_1117766;
L_1117766:
    c->xmm[0].q[0] = M64((uint32_t)(0x1125B98u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * MF64((uint32_t)(0x1125BA0u));
    goto L_11174E0;
L_111777B:
    c->xmm[0].q[0] = M64((uint32_t)(0x1125BA0u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    goto L_11174E0;
L_111778C:
    { Xmm s_ = c->xmm[1]; c->xmm[4].u[0] = s_.u[0]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] *= s_.d[k_]; }
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)((uint32_t)0x40A0u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3C70u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, (uint32_t)0x80000000u, &f);
    if (f.cf) goto L_1116EA8;
    goto L_11177B9;
L_11177B9:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.cf) goto L_11177E0;
    goto L_11177C0;
L_11177C0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1FF80u), &f));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].q[0] <<= 45; c->xmm[0].q[1] <<= 45;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_11177E0:
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[4].w[3]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3FF0u, &f));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1117739;
    goto L_111780C;
L_111780C:
    goto L_111775C;
}

void f_1117820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117820:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0xFEu));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (!f.zf) goto L_1117866;
    goto L_111782B;
L_111782B:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_111782D:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    goto L_111783E;
L_111783E:
    esp -= 4; M32(esp) = 0x1117843u; SPILL(); f_111796E(c); RELOAD();
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1117854;
    goto L_1117850;
L_1117850:
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
L_1117854:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_111785B;
    goto L_1117859;
L_1117859:
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
L_111785B:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_1117861;
    goto L_111785F;
L_111785F:
    ST(0) = -ST(0);
L_1117861:
    goto L_1117B18;
L_1117866:
    esp -= 4; M32(esp) = 0x111786Bu; SPILL(); f_11179B1(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (f.zf) goto L_1117883;
    goto L_111786F;
L_111786F:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1117878;
    goto L_1117876;
L_1117876:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(~((uint8_t)(ecx >> 8))) << 8);
L_1117878:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = fabs(ST(0));
    goto L_111782D;
L_1117883:
    goto L_1117BC6;
L_1117B18:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_1117BC6:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1125C20u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1117BE0;
    goto L_1117BD9;
L_1117BD9:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_1117BE0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_1117831(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117831:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0xFEu));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    fpush(c, 1.442695040888963407360);
    ST(1) = ST(1) * ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1117843u; SPILL(); f_111796E(c); RELOAD();
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1117854;
    goto L_1117850;
L_1117850:
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
L_1117854:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_111785B;
    goto L_1117859;
L_1117859:
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
L_111785B:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_1117861;
    goto L_111785F;
L_111785F:
    ST(0) = -ST(0);
L_1117861:
    goto L_1117B18;
L_1117B18:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_1117888(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117888:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1125BC0u)));
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    esp += 4; SPILL(); return;
}

void f_111789A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_111789A;
L_1117883:
    goto L_1117BC6;
L_111789A:
    fpush(c, M_LN2);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1117883;
    goto L_11178B1;
L_11178B1:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp += 4; SPILL(); return;
L_1117BC6:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1125C20u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1117BE0;
    goto L_1117BD9;
L_1117BD9:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_1117BE0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_11178B4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11178B4:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1125BCAu)));
    esp += 4; SPILL(); return;
}

void f_11178C4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11178C4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_111791B;
    goto L_11178C8;
L_11178C8:
    esp += 4; SPILL(); return;
L_111791B:
    goto L_1117BC8;
L_1117BC8:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1125C20u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1117BE0;
    goto L_1117BD9;
L_1117BD9:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_1117BE0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_11178C9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_11178C9;
L_1117883:
    goto L_1117BC6;
L_11178C9:
    fpush(c, 0.301029995663981195214);
    goto L_11178CF;
L_11178CF:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_1117883;
    goto L_11178D5;
L_11178D5:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp += 4; SPILL(); return;
L_1117BC6:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1125C20u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1117BE0;
    goto L_1117BD9;
L_1117BD9:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_1117BE0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_11178D8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11178D8:
    goto L_1117B2B;
L_1117B2B:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
}

void f_11178DD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11178DD:
    esp -= 4; M32(esp) = 0x11178E2u; SPILL(); f_11179B1(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_11178F8;
    goto L_11178EA;
L_11178EA:
    fpush(c, 0.0);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_11178F7;
    goto L_11178F1;
L_11178F1:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_11178F7;
    goto L_11178F5;
L_11178F5:
    ST(0) = -ST(0);
L_11178F7:
    esp += 4; SPILL(); return;
L_11178F8:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    fpush(c, f80_load((uint32_t)(0x1125BC0u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_11178F7;
    goto L_111790A;
L_111790A:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_11178F7;
    goto L_111790E;
L_111790E:
    ST(0) = -ST(0);
    goto L_11178F7;
}

void f_111794F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_111794F:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1125BC0u)));
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x3u));
    esp += 4; SPILL(); return;
}

void f_1117961(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1117961;
L_1117914:
    goto L_1117B26;
L_1117961:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_1117914;
    goto L_1117965;
L_1117965:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1125BC0u)));
    esp += 4; SPILL(); return;
L_1117B26:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
}

void f_111796E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_111796E;
L_1117920:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1117943;
    goto L_1117934;
L_1117934:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1125BC0u)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_1117942;
    goto L_1117940;
L_1117940:
    ST(0) = -ST(0);
L_1117942:
    esp += 4; SPILL(); return;
L_1117943:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x4u));
    goto L_1117B26;
L_111796E:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fpush(c, f80_load((uint32_t)(0x1125BDEu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1117920;
    goto L_111798B;
L_111798B:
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
L_1117B26:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
}

void f_11179B1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11179B1:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.zf) goto L_11179D7;
    goto L_11179BD;
L_11179BD:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(0x1125BF2u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (f.zf) goto L_11179DE;
    goto L_11179D1;
L_11179D1:
    eax = (uint32_t)((uint32_t)0x1u);
L_11179D6:
    esp += 4; SPILL(); return;
L_11179D7:
    eax = (uint32_t)((uint32_t)0x0u);
    goto L_11179D6;
L_11179DE:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_11179D6;
}

void f_1117A0A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117A0A:
    esi = (uint32_t)(M32((uint32_t)(esi + ebx*2 + 0xFFFFFF85u)));
    TS8((uint32_t)(ebp + eax + 0xFFFFFFE9u), (uint8_t)(shl8(TL8((uint32_t)(ebp + eax + 0xFFFFFFE9u)), (uint8_t)0xC3u, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)eax), &f));
    SPILL(); rt_int3(c, 0x1117A17u);
    { SPILL(); rt_call(c, 0x1117A18u); return; }
}

void f_1117A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117A20:
    (void)sub8(TL8((uint32_t)(edx + 0xEu)), (uint8_t)0x5u, &f);
    if (!f.zf) goto L_1117A37;
    goto L_1117A26;
L_1117A26:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | (uint8_t)0x2u), &f)) << 8);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0xFEu), &f)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    goto L_1117A3B;
L_1117A37:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)((uint16_t)0x133Fu);
L_1117A3B:
    TS16((uint32_t)(ebp + 0xFFFFFF5Eu), (uint16_t)(((uint16_t)ebx)));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Eu));
    ebx = (uint32_t)((uint32_t)0x1125C3Cu);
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
    switch (jt_) { case 0x1117A20u: goto L_1117A20; case 0x1117A26u: goto L_1117A26; case 0x1117A37u: goto L_1117A37; case 0x1117A3Bu: goto L_1117A3B; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1117A87(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117A87:
    (void)sub8(TL8((uint32_t)(edx + 0xEu)), (uint8_t)0x5u, &f);
    if (!f.zf) goto L_1117A9E;
    goto L_1117A8D;
L_1117A8D:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | (uint8_t)0x2u), &f)) << 8);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0xFEu), &f)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    goto L_1117AA2;
L_1117A9E:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)((uint16_t)0x133Fu);
L_1117AA2:
    TS16((uint32_t)(ebp + 0xFFFFFF5Eu), (uint16_t)(((uint16_t)ebx)));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Eu));
    ebx = (uint32_t)((uint32_t)0x1125C3Cu);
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
    switch (jt_) { case 0x1117A87u: goto L_1117A87; case 0x1117A8Du: goto L_1117A8D; case 0x1117A9Eu: goto L_1117A9E; case 0x1117AA2u: goto L_1117AA2; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1117B1D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1117B1D;
L_1117B1A:
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_1117B1D:
    esp -= 4; M32(esp) = 0x1117B22u; SPILL(); f_1117BD9(c); RELOAD();
    goto L_1117B1A;
}

void f_1117B2D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117B2D:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
}

void f_1117B32(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117B32:
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1117B4F;
    goto L_1117B47;
L_1117B47:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    esp += 4; SPILL(); return;
L_1117B4F:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1125C34u));
    esp += 4; SPILL(); return;
}

void f_1117B5D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117B5D:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1117B7D;
    goto L_1117B74;
L_1117B74:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    goto L_1117B84;
L_1117B7D:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_1117B84:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_1117B87(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117B87:
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1117BBC;
    goto L_1117B9C;
L_1117B9C:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1117BBC;
    goto L_1117BB3;
L_1117BB3:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    goto L_1117BC3;
L_1117BBC:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_1117BC3:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_1117BD9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117BD9:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_1117BE3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117BE3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (f.zf) goto L_1117BE9;
    goto L_1117BE7;
L_1117BE7:
    ST(0) = -ST(0);
L_1117BE9:
    esp += 4; SPILL(); return;
}

void f_1117BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFFE0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_1117C10;
L_1117C10:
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
    esp -= 4; M32(esp) = 0x1117C30u; SPILL(); f_111B9E1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_1117C41;
    goto L_1117C3E;
L_1117C3E:
    c->fpu_cw = M16((uint32_t)(ebp + 0x8u));
L_1117C41:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1117C07(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117C07:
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
    esp -= 4; M32(esp) = 0x1117C30u; SPILL(); f_111B9E1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_1117C41;
    goto L_1117C3E;
L_1117C3E:
    c->fpu_cw = M16((uint32_t)(ebp + 0x8u));
L_1117C41:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1117C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117C50:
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

void f_1117C65(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117C65:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x300u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x7Fu), &f));
    M16((uint32_t)(esp + 0x6u)) = (uint16_t)(((uint16_t)edx));
    c->fpu_cw = M16((uint32_t)(esp + 0x6u));
    esp += 4; SPILL(); return;
}

void f_1117C7C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117C7C:
    (void)logic32((uint32_t)(eax & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_1117C89;
    goto L_1117C83;
L_1117C83:
    eax = (uint32_t)((uint32_t)0x7u);
    esp += 4; SPILL(); return;
L_1117C89:
    ST(0) = ST(0) + MF64((uint32_t)(0x1125C50u));
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1117C95(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117C95:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_1117CA7;
    goto L_1117CA4;
L_1117CA4:
    fpush(c, MF64((uint32_t)(edx)));
    esp += 4; SPILL(); return;
L_1117CA7:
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

void f_1117CD8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117CD8:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_1117CE9;
    goto L_1117CE8;
L_1117CE8:
    esp += 4; SPILL(); return;
L_1117CE9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    esp += 4; SPILL(); return;
}

void f_1117CFB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117CFB:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_1117D23;
    goto L_1117D05;
L_1117D05:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_1117D20;
    goto L_1117D0B;
L_1117D0B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_1117D20;
    goto L_1117D14;
L_1117D14:
    eax = (uint32_t)((uint32_t)0x8u);
    esp -= 4; M32(esp) = 0x1117D1Eu; SPILL(); f_1117C07(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1117D20:
    c->fpu_cw = M16((uint32_t)(esp));
L_1117D23:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1117D25(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117D25:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    goto L_1117D4D;
L_1117D4D:
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_1117DB3;
    goto L_1117D54;
L_1117D54:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_1117D88;
    goto L_1117D5E;
L_1117D5E:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_1117D85;
    goto L_1117D64;
L_1117D64:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_1117D85;
    goto L_1117D6D;
L_1117D6D:
    eax = (uint32_t)((uint32_t)0x8u);
L_1117D72:
    (void)sub32(edx, (uint32_t)0x1Du, &f);
    if (f.zf) goto L_1117D7E;
    goto L_1117D77;
L_1117D77:
    esp -= 4; M32(esp) = 0x1117D7Cu; SPILL(); f_1117C07(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1117D7E:
    esp -= 4; M32(esp) = 0x1117D83u; SPILL(); f_1117BF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1117D85:
    c->fpu_cw = M16((uint32_t)(esp));
L_1117D88:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1117DB3:
    fpush(c, MF64((uint32_t)(0x1125C74u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x1125C64u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    eax = (uint32_t)((uint32_t)0x3u);
    if ((f.cf || f.zf)) goto L_1117D72;
    goto L_1117DD4;
L_1117DD4:
    ST(0) = ST(0) * MF64((uint32_t)(0x1125C84u));
    goto L_1117D72;
}

void f_1117DDC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117DDC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1117DF0u; SPILL(); f_111BB34(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x90u), &f);
    if (!f.zf) goto L_1117E42;
    goto L_1117DF6;
L_1117DF6:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1117E03u; SPILL(); f_111BB20(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1117E42;
    goto L_1117E11;
L_1117E11:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(0x1125C98u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1117E2Au; SPILL(); f_111BB20(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1117E3D;
    goto L_1117E38;
L_1117E38:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1117E3D:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1117E42:
    eax = (uint32_t)(logic32(0, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1117E46(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1117E46:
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
    if (!f.zf) goto L_1117E9E;
    goto L_1117E64;
L_1117E64:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edx, &f);
    if (!f.zf) goto L_1117EE3;
    goto L_1117E69;
L_1117E69:
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1117E83;
    goto L_1117E74;
L_1117E74:
    ST(0) = ST(0); fpop(c);
L_1117E76:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x112BBC0u)));
    goto L_1117F67;
L_1117E83:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (!f.zf) goto L_1117F6A;
    goto L_1117E95;
L_1117E95:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    goto L_1117F6A;
L_1117E9E:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ecx, &f);
    if (!f.zf) goto L_1117EE3;
    goto L_1117EA3;
L_1117EA3:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edx, &f);
    if (!f.zf) goto L_1117EE3;
    goto L_1117EA8;
L_1117EA8:
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1117EBE;
    goto L_1117EB3;
L_1117EB3:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    goto L_1117F67;
L_1117EBE:
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (!f.zf) goto L_1117ED5;
    goto L_1117ECA;
L_1117ECA:
    fpush(c, MF64((uint32_t)(0x112BBC0u)));
    goto L_1117F6A;
L_1117ED5:
    fpush(c, MF64((uint32_t)(0x112BBC8u)));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_1117F6A;
L_1117EE3:
    ST(0) = ST(0); fpop(c);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (!f.zf) goto L_1117F12;
    goto L_1117EEA;
L_1117EEA:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_1117F6C;
    goto L_1117EEF;
L_1117EEF:
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1117E76;
    goto L_1117EFF;
L_1117EFF:
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (f.zf) goto L_1117F6A;
    goto L_1117F0C;
L_1117F0C:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    goto L_1117F6A;
L_1117F12:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_1117F6C;
    goto L_1117F17;
L_1117F17:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_1117F6C;
    goto L_1117F1C;
L_1117F1C:
    fpush(c, MF64((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1117F29u; SPILL(); f_1117DDC(c); RELOAD();
    fpush(c, 0.0);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(eax);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1117F4A;
    goto L_1117F39;
L_1117F39:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x112BBC0u)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1117F67;
    goto L_1117F46;
L_1117F46:
    ST(0) = -ST(0);
    goto L_1117F67;
L_1117F4A:
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1117F63;
    goto L_1117F54;
L_1117F54:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1117F67;
    goto L_1117F59;
L_1117F59:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x112BBE0u)));
    goto L_1117F67;
L_1117F63:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
L_1117F67:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_1117F6A:
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
L_1117F6C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_449510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_449510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1].u[0] = M32((uint32_t)(0x6339ECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_449530:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x10u));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFE8u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFDu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFAu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_449530;
    goto L_44957B;
L_44957B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_449580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_449580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + eax));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_4497A9;
    goto L_4495A1;
L_4495A1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    edi = (uint32_t)((uint32_t)(edx + eax*4));
L_4495AA:
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u)));
L_4495B1:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    c->xmm[7] = c->xmm[6];
    c->xmm[2] = c->xmm[3];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = d_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[0]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = s_.u[0]; c->xmm[7].u[2] = d_.u[1]; c->xmm[7].u[3] = s_.u[1]; }
    c->xmm[4] = c->xmm[2];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[0]; c->xmm[6].u[0] = d_.u[2]; c->xmm[6].u[1] = s_.u[2]; c->xmm[6].u[2] = d_.u[3]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD90u)));
    { Xmm s_ = c->xmm[7]; c->xmm[4].q[1] = s_.q[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = d_.u[3]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] > s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] > s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    c->xmm[5] = c->xmm[3];
    { Xmm s_ = c->xmm[6]; c->xmm[5].q[1] = s_.q[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] > s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] < s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] < s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] < s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[3]; c->xmm[6].q[0] = s_.q[1]; }
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    c->xmm[1] = c->xmm[7];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[2] = c->xmm[5];
    eax = (uint32_t)(c->xmm[0].u[0]);
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[0], 16);
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = n_ >= 32 ? 0 : c->xmm[1].u[k_] >> n_; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[2], 16);
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = n_ >= 32 ? 0 : c->xmm[4].u[k_] >> n_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[1].u[0]);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] > s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BD690u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u)));
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[2].u[0]);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = n_ >= 32 ? 0 : c->xmm[5].u[k_] >> n_; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[3].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    { Xmm s_ = c->xmm[1]; c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].u[k_] = n_ >= 32 ? 0 : c->xmm[7].u[k_] >> n_; }
    { Xmm s_ = c->xmm[6]; c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u)));
    { Xmm s_ = c->xmm[1]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    c->xmm[1] = c->xmm[3];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[2].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[0 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[3].w[2 * k_] = d_.w[4 + k_]; c->xmm[3].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[0].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.cf || f.zf)) goto L_4495B1;
    goto L_449794;
L_449794:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_4498EF;
    goto L_44979F;
L_44979F:
    esi = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFC0u));
    goto L_4495AA;
L_4497A9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(0x6339CCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(0x633AB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    c->xmm[3].u[0] = M32((uint32_t)(0x633CB4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
L_4497D5:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4497E3;
    goto L_4497DF;
L_4497DF:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_449821;
L_4497E3:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4497ED;
    goto L_4497E8;
L_4497E8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_449821;
L_4497ED:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_449821:
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_449832;
    goto L_44982E;
L_44982E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_449870;
L_449832:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44983C;
    goto L_449837;
L_449837:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_449870;
L_44983C:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_449870:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44987F;
    goto L_44987B;
L_44987B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4498BD;
L_44987F:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_449889;
    goto L_449884;
L_449884:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_4498BD;
L_449889:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_4498BD:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFEu));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_4497D5;
    goto L_4498EF;
L_4498EF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_449900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_449900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_449973;
    goto L_44991C;
L_44991C:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6F0u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
L_449930:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[2].w[2 * k_] = d_.w[4 + k_]; c->xmm[2].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_449930;
    goto L_449965;
L_449965:
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_4499DF;
    goto L_44996C;
L_44996C:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_449930;
L_449973:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_4499DF;
    goto L_44997A;
L_44997A:
    c->xmm[1].u[0] = M32((uint32_t)(0x6339B4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
L_449985:
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFFEu)));
    edx = (uint32_t)((uint32_t)(edx + 0x8u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFF8u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFFAu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFF4u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_449985;
    goto L_4499DF;
L_4499DF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4499F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4499F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + esi*2));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_449A8E;
    goto L_449A0A;
L_449A0A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x10u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
    esi = (uint32_t)((uint32_t)(ecx + esi*4));
L_449A32:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 8; k_++) c->xmm[1].w[k_] -= s_.w[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_449A32;
    goto L_449A80;
L_449A80:
    ecx = (uint32_t)((uint32_t)(edx + 0x10u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_449AEA;
    goto L_449A87;
L_449A87:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_449A32;
L_449A8E:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_449AEA;
    goto L_449A95;
L_449A95:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_449AB7:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[0].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) c->xmm[0].w[k_] -= s_.w[k_]; }
    M64((uint32_t)(eax + 0xFFFFFFF8u)) = c->xmm[0].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_449AB7;
    goto L_449AEA;
L_449AEA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_449AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_449AF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_449B4F;
    goto L_449B0C;
L_449B0C:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
L_449B12:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[2].w[2 * k_] = d_.w[4 + k_]; c->xmm[2].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_449B12;
    goto L_449B41;
L_449B41:
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_449BAA;
    goto L_449B48;
L_449B48:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_449B12;
L_449B4F:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_449BAA;
    goto L_449B56;
L_449B56:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
L_449B60:
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFFEu)));
    edx = (uint32_t)((uint32_t)(edx + 0x8u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFF8u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFFAu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFF4u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_449B60;
    goto L_449BAA;
L_449BAA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_449BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_449BB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + esi*2));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_449C48;
    goto L_449BCA;
L_449BCA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x10u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
    esi = (uint32_t)((uint32_t)(ecx + esi*4));
L_449BF2:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 8; k_++) c->xmm[1].w[k_] -= s_.w[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_449BF2;
    goto L_449C3A;
L_449C3A:
    ecx = (uint32_t)((uint32_t)(edx + 0x10u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_449CA1;
    goto L_449C41;
L_449C41:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_449BF2;
L_449C48:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_449CA1;
    goto L_449C4F;
L_449C4F:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_449C71:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[0].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) c->xmm[0].w[k_] -= s_.w[k_]; }
    M64((uint32_t)(eax + 0xFFFFFFF8u)) = c->xmm[0].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_449C71;
    goto L_449CA1;
L_449CA1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_449CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_449CB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + eax*4));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_449DFE;
    goto L_449CD0;
L_449CD0:
    ecx = (uint32_t)((uint32_t)(esi + eax*2));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
L_449CE0:
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5C7130u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u)));
    c->xmm[4] = c->xmm[7];
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5C7260u)));
    { Xmm d_ = c->xmm[4], s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[4].w[2 * k_] = d_.w[0 + k_]; c->xmm[4].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[4]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u))); c->xmm[2].q[0] = ~c->xmm[2].q[0] & s_.q[0]; c->xmm[2].q[1] = ~c->xmm[2].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = c->xmm[5].i[k_] > s_.i[k_] ? ~0u : 0; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] << n_; }
    { Xmm s_ = c->xmm[4]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5C7260u)));
    c->xmm[3] = c->xmm[0];
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = n_ >= 32 ? 0 : c->xmm[6].u[k_] << n_; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] += s_.u[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[7].w[2 * k_] = d_.w[4 + k_]; c->xmm[7].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm s_ = c->xmm[5]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[5].q[0] = ~c->xmm[5].q[0] & s_.q[0]; c->xmm[5].q[1] = ~c->xmm[5].q[1] & s_.q[1]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u)));
    { Xmm s_ = c->xmm[5]; c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5C7130u)));
    { Xmm s_ = c->xmm[6]; c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[7]; c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[5];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u))); c->xmm[2].q[0] = ~c->xmm[2].q[0] & s_.q[0]; c->xmm[2].q[1] = ~c->xmm[2].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = c->xmm[4].i[k_] > s_.i[k_] ? ~0u : 0; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] << n_; }
    { Xmm s_ = c->xmm[7]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = n_ >= 32 ? 0 : c->xmm[5].u[k_] << n_; }
    c->xmm[3] = c->xmm[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] += s_.u[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[4].q[0] = ~c->xmm[4].q[0] & s_.q[0]; c->xmm[4].q[1] = ~c->xmm[4].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    memcpy(MEM + (uint32_t)(edx + 0x10u), &c->xmm[3], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    memcpy(MEM + (uint32_t)(edx + 0x10u), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    (void)sub32(edx, edi, &f);
    if ((f.cf || f.zf)) goto L_449CE0;
    goto L_449DE9;
L_449DE9:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_449F25;
    goto L_449DF4;
L_449DF4:
    edx = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF0u));
    goto L_449CE0;
L_449DFE:
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_449F25;
    goto L_449E09;
L_449E09:
    c->xmm[1].u[0] = M32((uint32_t)(0x633D90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[2].u[0] = M32((uint32_t)(0x633D84u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_449E20:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xFFFFFFFEu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (f.cf) goto L_449E50;
    goto L_449E4B;
L_449E4B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_449E50:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFF8000u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx + 0xFFFFFFF0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (f.cf) goto L_449E8D;
    goto L_449E88;
L_449E88:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_449E8D:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFF8000u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx + 0xFFFFFFF4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (f.cf) goto L_449ECB;
    goto L_449EC6;
L_449EC6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_449ECB:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFF8000u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx + 0xFFFFFFF8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xFFFFFFFCu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (f.cf) goto L_449F09;
    goto L_449F04;
L_449F04:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_449F09:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFF8000u), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(ecx));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, edi, &f);
    if ((f.cf || f.zf)) goto L_449E20;
    goto L_449F25;
L_449F25:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_449F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_449F30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + edx*2));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44A0D5;
    goto L_449F5C;
L_449F5C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)(eax + edx*4));
L_449F65:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5C7010u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    c->xmm[3] = c->xmm[6];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5C7330u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = c->xmm[4].i[k_] > s_.i[k_] ? ~0u : 0; }
    { int n_ = 16; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = (uint32_t)((int32_t)c->xmm[6].u[k_] >> n_); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    c->xmm[5] = c->xmm[3];
    c->xmm[7] = c->xmm[2];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[5].f[k_], b_ = s_.f[k_]; c->xmm[5].u[k_] = (a_ != a_ || b_ != b_) ? ~0u : 0; } }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C71E0u))); c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u))); c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    { int n_ = 18; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] << n_; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u)));
    { int n_ = 31; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = (uint32_t)((int32_t)c->xmm[3].u[k_] >> n_); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] = ~c->xmm[7].q[0] & s_.q[0]; c->xmm[7].q[1] = ~c->xmm[7].q[1] & s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5C7330u)));
    { Xmm s_ = c->xmm[1]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u)));
    { Xmm s_ = c->xmm[4]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] = ~c->xmm[4].q[0] & s_.q[0]; c->xmm[4].q[1] = ~c->xmm[4].q[1] & s_.q[1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5C7010u)));
    { Xmm s_ = c->xmm[4]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[7], 16);
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[3] = c->xmm[7];
    { int n_ = 16; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].u[k_] = (uint32_t)((int32_t)c->xmm[7].u[k_] >> n_); }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[6] = c->xmm[3];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = c->xmm[5].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[6].f[k_], b_ = s_.f[k_]; c->xmm[6].u[k_] = (a_ != a_ || b_ != b_) ? ~0u : 0; } }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    { int n_ = 18; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] << n_; }
    c->xmm[4] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C71E0u))); c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u))); c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    { int n_ = 31; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = (uint32_t)((int32_t)c->xmm[3].u[k_] >> n_); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm s_ = c->xmm[0]; c->xmm[4].q[0] = ~c->xmm[4].q[0] & s_.q[0]; c->xmm[4].q[1] = ~c->xmm[4].q[1] & s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[5].q[0] = ~c->xmm[5].q[0] & s_.q[0]; c->xmm[5].q[1] = ~c->xmm[5].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[4]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[0].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.cf || f.zf)) goto L_449F65;
    goto L_44A0C0;
L_44A0C0:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_44A31F;
    goto L_44A0CB;
L_44A0CB:
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    goto L_449F65;
L_44A0D5:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_44A31F;
    goto L_44A0E0;
L_44A0E0:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x7F800000u);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x3F000000u);
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x3F000000u);
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x3F000000u);
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x3F000000u);
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
L_44A130:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_44A164;
    goto L_44A154;
L_44A154:
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_44A198;
L_44A164:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_44A181;
    goto L_44A16B;
L_44A16B:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x8u));
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x8u)));
    goto L_44A198;
L_44A181:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)0x7F800000u);
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_44A198:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    M16((uint32_t)(esp + 0xCu)) = (uint16_t)(((uint16_t)eax));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(esp + 0xCu))), &f));
    TS16((uint32_t)(esi + 0xFFFFFFF8u), (uint16_t)(((uint16_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_44A1DC;
    goto L_44A1CC;
L_44A1CC:
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_44A20B;
L_44A1DC:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_44A1F9;
    goto L_44A1E3;
L_44A1E3:
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x8u));
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x8u)));
    goto L_44A20B;
L_44A1F9:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_44A20B:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    M16((uint32_t)(esp + 0x10u)) = (uint16_t)(((uint16_t)eax));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(esp + 0x10u))), &f));
    TS16((uint32_t)(esi + 0xFFFFFFFAu), (uint16_t)(((uint16_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_44A253;
    goto L_44A23E;
L_44A23E:
    ecx = (uint32_t)((uint32_t)0x7F800000u);
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_44A287;
L_44A253:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_44A270;
    goto L_44A25A;
L_44A25A:
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x8u));
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x8u)));
    goto L_44A282;
L_44A270:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_44A282:
    ecx = (uint32_t)((uint32_t)0x7F800000u);
L_44A287:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    M16((uint32_t)(esp + 0x14u)) = (uint16_t)(((uint16_t)eax));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(esp + 0x14u))), &f));
    TS16((uint32_t)(esi + 0xFFFFFFFCu), (uint16_t)(((uint16_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_44A2CB;
    goto L_44A2BB;
L_44A2BB:
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_44A2FA;
L_44A2CB:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_44A2E8;
    goto L_44A2D2;
L_44A2D2:
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x8u));
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x8u)));
    goto L_44A2FA;
L_44A2E8:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_44A2FA:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0x7F800000u);
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(esp + 0x18u))), &f));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)edx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, M32((uint32_t)(esp + 0x1Cu)), &f);
    if ((f.cf || f.zf)) goto L_44A130;
    goto L_44A31F;
L_44A31F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x44A32Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44A330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44A330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + ecx*4));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_44A39A;
    goto L_44A346;
L_44A346:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x40u, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
L_44A350:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(eax + 0x40u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFD0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFE0u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[5].u[0] = s_.u[1]; c->xmm[5].u[1] = s_.u[2]; c->xmm[5].u[2] = s_.u[3]; c->xmm[5].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[5], 16);
    { Xmm s_ = c->xmm[1]; c->xmm[4].u[0] = s_.u[1]; c->xmm[4].u[1] = s_.u[2]; c->xmm[4].u[2] = s_.u[3]; c->xmm[4].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi + 0x10u), &c->xmm[4], 16);
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esi + 0x30u), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    (void)sub32(esi, edi, &f);
    if ((f.cf || f.zf)) goto L_44A350;
    goto L_44A38C;
L_44A38C:
    eax = (uint32_t)((uint32_t)(edi + 0x40u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_44A3D3;
    goto L_44A393;
L_44A393:
    esi = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFC0u));
    goto L_44A350;
L_44A39A:
    edx = (uint32_t)((uint32_t)(esi + 0x10u));
    (void)sub32(edx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_44A3D3;
    goto L_44A3A1;
L_44A3A1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f));
L_44A3B0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x10u));
    TS32((uint32_t)(edx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFF0u)));
    TS32((uint32_t)(edx + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi + ecx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFE8u)));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(eax));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, edi, &f);
    if ((f.cf || f.zf)) goto L_44A3B0;
    goto L_44A3D3;
L_44A3D3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44A3E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44A3E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ecx + esi*4));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44A430;
    goto L_44A3F6;
L_44A3F6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x20u, &f));
    esi = (uint32_t)((uint32_t)(eax + esi*4));
L_44A400:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(eax + 0x20u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[3]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[1]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_44A400;
    goto L_44A422;
L_44A422:
    eax = (uint32_t)((uint32_t)(edx + 0x20u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44A454;
    goto L_44A429;
L_44A429:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_44A400;
L_44A430:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_44A454;
    goto L_44A437;
L_44A437:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
L_44A440:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + eax)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[0], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_44A440;
    goto L_44A454;
L_44A454:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44A460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44A460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_44A507;
    goto L_44A480;
L_44A480:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
L_44A490:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[1] = c->xmm[4];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[4].b[2 * k_] = d_.b[8 + k_]; c->xmm[4].b[2 * k_ + 1] = s_.b[8 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[1].b[2 * k_] = d_.b[0 + k_]; c->xmm[1].b[2 * k_ + 1] = s_.b[0 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
    c->xmm[0] = c->xmm[4];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[4].w[2 * k_] = d_.w[4 + k_]; c->xmm[4].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[3]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[3]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[1]; c->xmm[2].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44A490;
    goto L_44A4F9;
L_44A4F9:
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44A57A;
    goto L_44A500;
L_44A500:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_44A490;
L_44A507:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44A57A;
    goto L_44A50E;
L_44A50E:
    c->xmm[1].u[0] = M32((uint32_t)(0x6339ECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_44A520:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFBu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFAu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44A520;
    goto L_44A57A;
L_44A57A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44A580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44A580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + esi));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44A605;
    goto L_44A596;
L_44A596:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    esi = (uint32_t)((uint32_t)(ecx + esi*4));
L_44A5B0:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[1].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    M64((uint32_t)(eax)) = c->xmm[1].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_44A5B0;
    goto L_44A5F7;
L_44A5F7:
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_44A64F;
    goto L_44A5FE;
L_44A5FE:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_44A5B0;
L_44A605:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_44A64F;
    goto L_44A60C;
L_44A60C:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_44A620:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[0].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[0].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(c->xmm[0].u[0]));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_44A620;
    goto L_44A64F;
L_44A64F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44A660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44A660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_44A6ED;
    goto L_44A67C;
L_44A67C:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
L_44A682:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[1] = c->xmm[4];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[4].b[2 * k_] = d_.b[8 + k_]; c->xmm[4].b[2 * k_ + 1] = s_.b[8 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[1].b[2 * k_] = d_.b[0 + k_]; c->xmm[1].b[2 * k_ + 1] = s_.b[0 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
    c->xmm[0] = c->xmm[4];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[4].w[2 * k_] = d_.w[4 + k_]; c->xmm[4].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[3]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[3]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[1]; c->xmm[2].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44A682;
    goto L_44A6DF;
L_44A6DF:
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44A74A;
    goto L_44A6E6;
L_44A6E6:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_44A682;
L_44A6ED:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44A74A;
    goto L_44A6F4;
L_44A6F4:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_44A700:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFBu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFAu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44A700;
    goto L_44A74A;
L_44A74A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44A750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44A750:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + esi));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44A7CF;
    goto L_44A766;
L_44A766:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
    esi = (uint32_t)((uint32_t)(ecx + esi*4));
L_44A780:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[1].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    M64((uint32_t)(eax)) = c->xmm[1].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_44A780;
    goto L_44A7C1;
L_44A7C1:
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_44A81C;
    goto L_44A7C8;
L_44A7C8:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_44A780;
L_44A7CF:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_44A81C;
    goto L_44A7D6;
L_44A7D6:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_44A7F0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[0].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[0].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(c->xmm[0].u[0]));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_44A7F0;
    goto L_44A81C;
L_44A81C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44A830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44A830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44A892;
    goto L_44A844;
L_44A844:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_44A850:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFBu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFAu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44A850;
    goto L_44A892;
L_44A892:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44A8A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44A8A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + eax));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_44AB13;
    goto L_44A8C1;
L_44A8C1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    edi = (uint32_t)((uint32_t)(edx + eax*4));
L_44A8D0:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    c->xmm[2] = c->xmm[3];
    c->xmm[7] = c->xmm[5];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = d_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[0]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = s_.u[0]; c->xmm[7].u[2] = d_.u[1]; c->xmm[7].u[3] = s_.u[1]; }
    c->xmm[6] = c->xmm[2];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[0]; c->xmm[5].u[0] = d_.u[2]; c->xmm[5].u[1] = s_.u[2]; c->xmm[5].u[2] = d_.u[3]; c->xmm[5].u[3] = s_.u[3]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u)));
    { Xmm s_ = c->xmm[7]; c->xmm[6].q[1] = s_.q[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = d_.u[3]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD90u)));
    c->xmm[4] = c->xmm[3];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] > s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[5].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] > s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] > s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] > s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    c->xmm[0] = c->xmm[6];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] < s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(c->xmm[0].u[0]);
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] < s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    c->xmm[2] = c->xmm[4];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] < s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    c->xmm[1] = c->xmm[7];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    c->xmm[3] = c->xmm[5];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = n_ >= 32 ? 0 : c->xmm[1].u[k_] >> n_; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[1], 16);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] >> n_; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[3], 16);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[1].u[0]);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[2].u[0]);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[3].u[0]);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    edx = (uint32_t)((uint32_t)(edx + 0x40u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BD690u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = n_ >= 32 ? 0 : c->xmm[5].u[k_] >> n_; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = n_ >= 32 ? 0 : c->xmm[4].u[k_] >> n_; }
    { Xmm s_ = c->xmm[1]; c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].u[k_] = n_ >= 32 ? 0 : c->xmm[7].u[k_] >> n_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u))); c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    { Xmm d_ = c->xmm[3], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u)));
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = n_ >= 32 ? 0 : c->xmm[6].u[k_] >> n_; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] >> n_; }
    { Xmm s_ = c->xmm[5]; c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[3].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    c->xmm[1] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[2].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[0 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[3].w[2 * k_] = d_.w[4 + k_]; c->xmm[3].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[0].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.cf || f.zf)) goto L_44A8D0;
    goto L_44AAFE;
L_44AAFE:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_44AC7F;
    goto L_44AB09;
L_44AB09:
    esi = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFC0u));
    goto L_44A8D0;
L_44AB13:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_44AC7F;
    goto L_44AB1E;
L_44AB1E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1].u[0] = M32((uint32_t)(0x6339CCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(0x633AB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_44AB34:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44AB42;
    goto L_44AB3E;
L_44AB3E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44AB80;
L_44AB42:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44AB4C;
    goto L_44AB47;
L_44AB47:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_44AB80;
L_44AB4C:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_44AB80:
    TS8((uint32_t)(esi + 0xFFFFFFFCu), (uint8_t)(((uint8_t)edx)));
    c->xmm[2].u[0] = M32((uint32_t)(edi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44AB90;
    goto L_44AB8C;
L_44AB8C:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44ABCE;
L_44AB90:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44AB9A;
    goto L_44AB95;
L_44AB95:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_44ABCE;
L_44AB9A:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_44ABCE:
    TS8((uint32_t)(esi + 0xFFFFFFFDu), (uint8_t)(((uint8_t)edx)));
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44ABDF;
    goto L_44ABDB;
L_44ABDB:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44AC1D;
L_44ABDF:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44ABE9;
    goto L_44ABE4;
L_44ABE4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_44AC1D;
L_44ABE9:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_44AC1D:
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)edx)));
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xFFFFFFF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44AC2E;
    goto L_44AC2A;
L_44AC2A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44AC6C;
L_44AC2E:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44AC38;
    goto L_44AC33;
L_44AC33:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_44AC6C;
L_44AC38:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_44AC6C:
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(esp + 0xCu)), &f);
    if ((f.cf || f.zf)) goto L_44AB34;
    goto L_44AC7F;
L_44AC7F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44AC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44AC90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1].u[0] = M32((uint32_t)(0x6339ECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_44ACB0:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x10u));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFE8u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFBu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFAu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_44ACB0;
    goto L_44ACFB;
L_44ACFB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44AD00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44AD00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + eax));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_44AF29;
    goto L_44AD21;
L_44AD21:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    edi = (uint32_t)((uint32_t)(edx + eax*4));
L_44AD2A:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u)));
L_44AD31:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    c->xmm[7] = c->xmm[5];
    c->xmm[2] = c->xmm[3];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = d_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[0]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = s_.u[0]; c->xmm[7].u[2] = d_.u[1]; c->xmm[7].u[3] = s_.u[1]; }
    c->xmm[6] = c->xmm[2];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[0]; c->xmm[5].u[0] = d_.u[2]; c->xmm[5].u[1] = s_.u[2]; c->xmm[5].u[2] = d_.u[3]; c->xmm[5].u[3] = s_.u[3]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD90u)));
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = d_.u[3]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[7]; c->xmm[6].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] > s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] > s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    c->xmm[4] = c->xmm[3];
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[1] = s_.q[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] > s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] < s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] < s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = c->xmm[3]; c->xmm[5].q[0] = s_.q[1]; }
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    c->xmm[1] = c->xmm[7];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = n_ >= 32 ? 0 : c->xmm[1].u[k_] >> n_; }
    c->xmm[2] = c->xmm[4];
    eax = (uint32_t)(c->xmm[0].u[0]);
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[0], 16);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[2], 16);
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = n_ >= 32 ? 0 : c->xmm[4].u[k_] >> n_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[1].u[0]);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] > s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] < s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BD690u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u)));
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[2].u[0]);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u)));
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[3].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].u[k_] = n_ >= 32 ? 0 : c->xmm[7].u[k_] >> n_; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = n_ >= 32 ? 0 : c->xmm[6].u[k_] >> n_; }
    { Xmm s_ = c->xmm[1]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    c->xmm[1] = c->xmm[3];
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[2].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[0 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[3].w[2 * k_] = d_.w[4 + k_]; c->xmm[3].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[0].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.cf || f.zf)) goto L_44AD31;
    goto L_44AF14;
L_44AF14:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_44B06F;
    goto L_44AF1F;
L_44AF1F:
    esi = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFC0u));
    goto L_44AD2A;
L_44AF29:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(0x6339CCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(0x633AB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    c->xmm[3].u[0] = M32((uint32_t)(0x633CB4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
L_44AF55:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44AF63;
    goto L_44AF5F;
L_44AF5F:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44AFA1;
L_44AF63:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44AF6D;
    goto L_44AF68;
L_44AF68:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_44AFA1;
L_44AF6D:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_44AFA1:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44AFB2;
    goto L_44AFAE;
L_44AFAE:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44AFF0;
L_44AFB2:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44AFBC;
    goto L_44AFB7;
L_44AFB7:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_44AFF0;
L_44AFBC:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_44AFF0:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44AFFF;
    goto L_44AFFB;
L_44AFFB:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44B03D;
L_44AFFF:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44B009;
    goto L_44B004;
L_44B004:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_44B03D;
L_44B009:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_44B03D:
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFEu));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44AF55;
    goto L_44B06F;
L_44B06F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44B080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44B080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44B0F3;
    goto L_44B09C;
L_44B09C:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6F0u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
L_44B0B0:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[2].w[2 * k_] = d_.w[4 + k_]; c->xmm[2].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44B0B0;
    goto L_44B0E5;
L_44B0E5:
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44B15F;
    goto L_44B0EC;
L_44B0EC:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_44B0B0;
L_44B0F3:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44B15F;
    goto L_44B0FA;
L_44B0FA:
    c->xmm[1].u[0] = M32((uint32_t)(0x6339B4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
L_44B105:
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    edx = (uint32_t)((uint32_t)(edx + 0x8u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFF8u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFF6u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFF4u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44B105;
    goto L_44B15F;
L_44B15F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44B170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44B170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + esi*2));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44B20E;
    goto L_44B18A;
L_44B18A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x10u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
    esi = (uint32_t)((uint32_t)(ecx + esi*4));
L_44B1B2:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 8; k_++) c->xmm[1].w[k_] -= s_.w[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_44B1B2;
    goto L_44B200;
L_44B200:
    ecx = (uint32_t)((uint32_t)(edx + 0x10u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_44B26A;
    goto L_44B207;
L_44B207:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_44B1B2;
L_44B20E:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_44B26A;
    goto L_44B215;
L_44B215:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_44B237:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[0].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) c->xmm[0].w[k_] -= s_.w[k_]; }
    M64((uint32_t)(eax + 0xFFFFFFF8u)) = c->xmm[0].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_44B237;
    goto L_44B26A;
L_44B26A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44B270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44B270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44B2CF;
    goto L_44B28C;
L_44B28C:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
L_44B292:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[2].w[2 * k_] = d_.w[4 + k_]; c->xmm[2].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44B292;
    goto L_44B2C1;
L_44B2C1:
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44B32A;
    goto L_44B2C8;
L_44B2C8:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_44B292;
L_44B2CF:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44B32A;
    goto L_44B2D6;
L_44B2D6:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
L_44B2E0:
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    edx = (uint32_t)((uint32_t)(edx + 0x8u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFF8u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFF6u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFF4u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44B2E0;
    goto L_44B32A;
L_44B32A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44B330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44B330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + esi*2));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44B3C8;
    goto L_44B34A;
L_44B34A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x10u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
    esi = (uint32_t)((uint32_t)(ecx + esi*4));
L_44B372:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 8; k_++) c->xmm[1].w[k_] -= s_.w[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_44B372;
    goto L_44B3BA;
L_44B3BA:
    ecx = (uint32_t)((uint32_t)(edx + 0x10u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_44B421;
    goto L_44B3C1;
L_44B3C1:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_44B372;
L_44B3C8:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_44B421;
    goto L_44B3CF;
L_44B3CF:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_44B3F1:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[0].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) c->xmm[0].w[k_] -= s_.w[k_]; }
    M64((uint32_t)(eax + 0xFFFFFFF8u)) = c->xmm[0].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_44B3F1;
    goto L_44B421;
L_44B421:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44B430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44B430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + eax*4));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44B57E;
    goto L_44B450;
L_44B450:
    ecx = (uint32_t)((uint32_t)(esi + eax*2));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
L_44B460:
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5C7130u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u)));
    c->xmm[4] = c->xmm[7];
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5C7260u)));
    { Xmm d_ = c->xmm[4], s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[4].w[2 * k_] = d_.w[0 + k_]; c->xmm[4].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[4]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u))); c->xmm[2].q[0] = ~c->xmm[2].q[0] & s_.q[0]; c->xmm[2].q[1] = ~c->xmm[2].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = c->xmm[5].i[k_] > s_.i[k_] ? ~0u : 0; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] << n_; }
    { Xmm s_ = c->xmm[4]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5C7260u)));
    c->xmm[3] = c->xmm[0];
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = n_ >= 32 ? 0 : c->xmm[6].u[k_] << n_; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] += s_.u[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[7].w[2 * k_] = d_.w[4 + k_]; c->xmm[7].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm s_ = c->xmm[5]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[5].q[0] = ~c->xmm[5].q[0] & s_.q[0]; c->xmm[5].q[1] = ~c->xmm[5].q[1] & s_.q[1]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u)));
    { Xmm s_ = c->xmm[5]; c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5C7130u)));
    { Xmm s_ = c->xmm[6]; c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[7]; c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[5];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u))); c->xmm[2].q[0] = ~c->xmm[2].q[0] & s_.q[0]; c->xmm[2].q[1] = ~c->xmm[2].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = c->xmm[4].i[k_] > s_.i[k_] ? ~0u : 0; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] << n_; }
    { Xmm s_ = c->xmm[7]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = n_ >= 32 ? 0 : c->xmm[5].u[k_] << n_; }
    c->xmm[3] = c->xmm[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] += s_.u[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[4].q[0] = ~c->xmm[4].q[0] & s_.q[0]; c->xmm[4].q[1] = ~c->xmm[4].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    memcpy(MEM + (uint32_t)(edx + 0x10u), &c->xmm[3], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    memcpy(MEM + (uint32_t)(edx + 0x10u), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    (void)sub32(edx, edi, &f);
    if ((f.cf || f.zf)) goto L_44B460;
    goto L_44B569;
L_44B569:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_44B6A5;
    goto L_44B574;
L_44B574:
    edx = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF0u));
    goto L_44B460;
L_44B57E:
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_44B6A5;
    goto L_44B589;
L_44B589:
    c->xmm[1].u[0] = M32((uint32_t)(0x633D90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[2].u[0] = M32((uint32_t)(0x633D84u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_44B5A0:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (f.cf) goto L_44B5D0;
    goto L_44B5CB;
L_44B5CB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_44B5D0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFF8000u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx + 0xFFFFFFF0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (f.cf) goto L_44B60D;
    goto L_44B608;
L_44B608:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_44B60D:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFF8000u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx + 0xFFFFFFF4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xFFFFFFFEu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (f.cf) goto L_44B64B;
    goto L_44B646;
L_44B646:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_44B64B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFF8000u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx + 0xFFFFFFF8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xFFFFFFFCu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (f.cf) goto L_44B689;
    goto L_44B684;
L_44B684:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_44B689:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFF8000u), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(ecx));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, edi, &f);
    if ((f.cf || f.zf)) goto L_44B5A0;
    goto L_44B6A5;
L_44B6A5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44B6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44B6B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + edx*2));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44B855;
    goto L_44B6DC;
L_44B6DC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)(eax + edx*4));
L_44B6E5:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5C7010u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    c->xmm[3] = c->xmm[6];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5C7330u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = c->xmm[4].i[k_] > s_.i[k_] ? ~0u : 0; }
    { int n_ = 16; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = (uint32_t)((int32_t)c->xmm[6].u[k_] >> n_); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    c->xmm[5] = c->xmm[3];
    c->xmm[7] = c->xmm[2];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[5].f[k_], b_ = s_.f[k_]; c->xmm[5].u[k_] = (a_ != a_ || b_ != b_) ? ~0u : 0; } }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C71E0u))); c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u))); c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    { int n_ = 18; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] << n_; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u)));
    { int n_ = 31; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = (uint32_t)((int32_t)c->xmm[3].u[k_] >> n_); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] = ~c->xmm[7].q[0] & s_.q[0]; c->xmm[7].q[1] = ~c->xmm[7].q[1] & s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5C7330u)));
    { Xmm s_ = c->xmm[1]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u)));
    { Xmm s_ = c->xmm[4]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] = ~c->xmm[4].q[0] & s_.q[0]; c->xmm[4].q[1] = ~c->xmm[4].q[1] & s_.q[1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5C7010u)));
    { Xmm s_ = c->xmm[4]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[7], 16);
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[3] = c->xmm[7];
    { int n_ = 16; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].u[k_] = (uint32_t)((int32_t)c->xmm[7].u[k_] >> n_); }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[6] = c->xmm[3];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = c->xmm[5].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[6].f[k_], b_ = s_.f[k_]; c->xmm[6].u[k_] = (a_ != a_ || b_ != b_) ? ~0u : 0; } }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    { int n_ = 18; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] << n_; }
    c->xmm[4] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C71E0u))); c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u))); c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    { int n_ = 31; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = (uint32_t)((int32_t)c->xmm[3].u[k_] >> n_); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm s_ = c->xmm[0]; c->xmm[4].q[0] = ~c->xmm[4].q[0] & s_.q[0]; c->xmm[4].q[1] = ~c->xmm[4].q[1] & s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[5].q[0] = ~c->xmm[5].q[0] & s_.q[0]; c->xmm[5].q[1] = ~c->xmm[5].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[4]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[0].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.cf || f.zf)) goto L_44B6E5;
    goto L_44B840;
L_44B840:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_44BA9F;
    goto L_44B84B;
L_44B84B:
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    goto L_44B6E5;
L_44B855:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_44BA9F;
    goto L_44B860;
L_44B860:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x7F800000u);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x3F000000u);
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x3F000000u);
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x3F000000u);
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x3F000000u);
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
L_44B8B0:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_44B8E4;
    goto L_44B8D4;
L_44B8D4:
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_44B918;
L_44B8E4:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_44B901;
    goto L_44B8EB;
L_44B8EB:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x8u));
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x8u)));
    goto L_44B918;
L_44B901:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)0x7F800000u);
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_44B918:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    M16((uint32_t)(esp + 0xCu)) = (uint16_t)(((uint16_t)eax));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(esp + 0xCu))), &f));
    TS16((uint32_t)(esi + 0xFFFFFFF8u), (uint16_t)(((uint16_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_44B95B;
    goto L_44B94B;
L_44B94B:
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_44B98A;
L_44B95B:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_44B978;
    goto L_44B962;
L_44B962:
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x8u));
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x8u)));
    goto L_44B98A;
L_44B978:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_44B98A:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    M16((uint32_t)(esp + 0x10u)) = (uint16_t)(((uint16_t)eax));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(esp + 0x10u))), &f));
    TS16((uint32_t)(esi + 0xFFFFFFFAu), (uint16_t)(((uint16_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_44B9D3;
    goto L_44B9BE;
L_44B9BE:
    ecx = (uint32_t)((uint32_t)0x7F800000u);
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_44BA07;
L_44B9D3:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_44B9F0;
    goto L_44B9DA;
L_44B9DA:
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x8u));
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x8u)));
    goto L_44BA02;
L_44B9F0:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_44BA02:
    ecx = (uint32_t)((uint32_t)0x7F800000u);
L_44BA07:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    M16((uint32_t)(esp + 0x14u)) = (uint16_t)(((uint16_t)eax));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(esp + 0x14u))), &f));
    TS16((uint32_t)(esi + 0xFFFFFFFCu), (uint16_t)(((uint16_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_44BA4B;
    goto L_44BA3B;
L_44BA3B:
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_44BA7A;
L_44BA4B:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_44BA68;
    goto L_44BA52;
L_44BA52:
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x8u));
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x8u)));
    goto L_44BA7A;
L_44BA68:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_44BA7A:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0x7F800000u);
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(esp + 0x18u))), &f));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)edx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, M32((uint32_t)(esp + 0x1Cu)), &f);
    if ((f.cf || f.zf)) goto L_44B8B0;
    goto L_44BA9F;
L_44BA9F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x44BAACu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44BAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44BAB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + ecx*4));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_44BB1A;
    goto L_44BAC6;
L_44BAC6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x40u, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
L_44BAD0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(eax + 0x40u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFD0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFE0u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[5].u[0] = s_.u[3]; c->xmm[5].u[1] = s_.u[2]; c->xmm[5].u[2] = s_.u[1]; c->xmm[5].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[5], 16);
    { Xmm s_ = c->xmm[1]; c->xmm[4].u[0] = s_.u[3]; c->xmm[4].u[1] = s_.u[2]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi + 0x10u), &c->xmm[4], 16);
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esi + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esi + 0x30u), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    (void)sub32(esi, edi, &f);
    if ((f.cf || f.zf)) goto L_44BAD0;
    goto L_44BB0C;
L_44BB0C:
    eax = (uint32_t)((uint32_t)(edi + 0x40u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_44BB53;
    goto L_44BB13;
L_44BB13:
    esi = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFC0u));
    goto L_44BAD0;
L_44BB1A:
    edx = (uint32_t)((uint32_t)(esi + 0x10u));
    (void)sub32(edx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_44BB53;
    goto L_44BB21;
L_44BB21:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f));
L_44BB30:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x10u));
    TS32((uint32_t)(edx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFF0u)));
    TS32((uint32_t)(edx + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFECu)));
    TS32((uint32_t)(esi + ecx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFE8u)));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(eax));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, edi, &f);
    if ((f.cf || f.zf)) goto L_44BB30;
    goto L_44BB53;
L_44BB53:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44BB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44BB60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ecx + esi*4));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44BBB0;
    goto L_44BB76;
L_44BB76:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x20u, &f));
    esi = (uint32_t)((uint32_t)(eax + esi*4));
L_44BB80:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(eax + 0x20u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[3]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[1]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_44BB80;
    goto L_44BBA2;
L_44BBA2:
    eax = (uint32_t)((uint32_t)(edx + 0x20u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44BBD4;
    goto L_44BBA9;
L_44BBA9:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_44BB80;
L_44BBB0:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_44BBD4;
    goto L_44BBB7;
L_44BBB7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
L_44BBC0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + eax)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[0], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_44BBC0;
    goto L_44BBD4;
L_44BBD4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44BBE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44BBE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_44BC8B;
    goto L_44BC00;
L_44BC00:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
L_44BC10:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[1] = c->xmm[4];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[4].b[2 * k_] = d_.b[8 + k_]; c->xmm[4].b[2 * k_ + 1] = s_.b[8 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[1].b[2 * k_] = d_.b[0 + k_]; c->xmm[1].b[2 * k_ + 1] = s_.b[0 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
    c->xmm[0] = c->xmm[4];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[4].w[2 * k_] = d_.w[4 + k_]; c->xmm[4].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[1]; c->xmm[3].u[1] = s_.u[0]; c->xmm[3].u[2] = s_.u[3]; c->xmm[3].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44BC10;
    goto L_44BC79;
L_44BC79:
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44BD31;
    goto L_44BC84;
L_44BC84:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_44BC10;
L_44BC8B:
    c->xmm[1].u[0] = M32((uint32_t)(0x6339ECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44BCF9;
    goto L_44BC9A;
L_44BC9A:
L_44BCA0:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44BCA0;
    goto L_44BCF9;
L_44BCF9:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_44BD31;
    goto L_44BD00;
L_44BD00:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + 0x2u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_44BD00;
    goto L_44BD31;
L_44BD31:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44BD40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44BD40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ecx + esi));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44BDC9;
    goto L_44BD5D;
L_44BD5D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    esi = (uint32_t)((uint32_t)(eax + esi*4));
L_44BD70:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[1].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    M64((uint32_t)(ecx)) = c->xmm[1].q[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_44BD70;
    goto L_44BDB7;
L_44BDB7:
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44BE76;
    goto L_44BDC2;
L_44BDC2:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_44BD70;
L_44BDC9:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_44BE13;
    goto L_44BDDA;
L_44BDDA:
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
L_44BDE0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[1].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(c->xmm[1].u[0]));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_44BDE0;
    goto L_44BE13;
L_44BE13:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_44BE76;
    goto L_44BE1A;
L_44BE1A:
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
L_44BE20:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    ecx = (uint32_t)(c->xmm[0].u[0]);
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    c->xmm[1] = c->xmm[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    ecx = (uint32_t)(c->xmm[0].u[0]);
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_44BE20;
    goto L_44BE76;
L_44BE76:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44BE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44BE80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_44BF11;
    goto L_44BE9C;
L_44BE9C:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
L_44BEA2:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[1] = c->xmm[4];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[4].b[2 * k_] = d_.b[8 + k_]; c->xmm[4].b[2 * k_ + 1] = s_.b[8 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[1].b[2 * k_] = d_.b[0 + k_]; c->xmm[1].b[2 * k_ + 1] = s_.b[0 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
    c->xmm[0] = c->xmm[4];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[4].w[2 * k_] = d_.w[4 + k_]; c->xmm[4].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[1]; c->xmm[3].u[1] = s_.u[0]; c->xmm[3].u[2] = s_.u[3]; c->xmm[3].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44BEA2;
    goto L_44BEFF;
L_44BEFF:
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44BF99;
    goto L_44BF0A;
L_44BF0A:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_44BEA2;
L_44BF11:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44BF69;
    goto L_44BF18;
L_44BF18:
L_44BF20:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44BF20;
    goto L_44BF69;
L_44BF69:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_44BF99;
    goto L_44BF70;
L_44BF70:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + 0x2u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_44BF70;
    goto L_44BF99;
L_44BF99:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44BFA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44BFA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ecx + esi));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44C023;
    goto L_44BFB6;
L_44BFB6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
    esi = (uint32_t)((uint32_t)(eax + esi*4));
L_44BFD0:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[1].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    M64((uint32_t)(ecx)) = c->xmm[1].q[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_44BFD0;
    goto L_44C011;
L_44C011:
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44C0C8;
    goto L_44C01C;
L_44C01C:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_44BFD0;
L_44C023:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_44C070;
    goto L_44C02D;
L_44C02D:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
L_44C040:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[1].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(c->xmm[1].u[0]));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_44C040;
    goto L_44C070;
L_44C070:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_44C0C8;
    goto L_44C077;
L_44C077:
    c->xmm[1].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = M32((uint32_t)(0x633CB4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_44C090:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_44C090;
    goto L_44C0C8;
L_44C0C8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44C0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44C0D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44C131;
    goto L_44C0E7;
L_44C0E7:
L_44C0F0:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44C0F0;
    goto L_44C131;
L_44C131:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_44C165;
    goto L_44C138;
L_44C138:
L_44C140:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + 0x2u));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_44C140;
    goto L_44C165;
L_44C165:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44C170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44C170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + eax));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_44C3E3;
    goto L_44C191;
L_44C191:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    edi = (uint32_t)((uint32_t)(edx + eax*4));
L_44C1A0:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    c->xmm[2] = c->xmm[3];
    c->xmm[5] = c->xmm[7];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = d_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[0]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = s_.u[0]; c->xmm[5].u[2] = d_.u[1]; c->xmm[5].u[3] = s_.u[1]; }
    c->xmm[4] = c->xmm[2];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[0]; c->xmm[7].u[0] = d_.u[2]; c->xmm[7].u[1] = s_.u[2]; c->xmm[7].u[2] = d_.u[3]; c->xmm[7].u[3] = s_.u[3]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u)));
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[1] = s_.q[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = d_.u[3]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD90u)));
    c->xmm[6] = c->xmm[3];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] > s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; c->xmm[6].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] < s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[5].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[7].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] > s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] > s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] > s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    c->xmm[0] = c->xmm[4];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] < s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(c->xmm[0].u[0]);
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    c->xmm[2] = c->xmm[6];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] < s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    c->xmm[1] = c->xmm[5];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    c->xmm[3] = c->xmm[7];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = n_ >= 32 ? 0 : c->xmm[1].u[k_] >> n_; }
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] >> n_; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[3], 16);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[1].u[0]);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[2].u[0]);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[3].u[0]);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BD690u)));
    edx = (uint32_t)((uint32_t)(edx + 0x40u));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = n_ >= 32 ? 0 : c->xmm[5].u[k_] >> n_; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = n_ >= 32 ? 0 : c->xmm[4].u[k_] >> n_; }
    { Xmm s_ = c->xmm[1]; c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u))); c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    { Xmm d_ = c->xmm[3], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u)));
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].u[k_] = n_ >= 32 ? 0 : c->xmm[7].u[k_] >> n_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = n_ >= 32 ? 0 : c->xmm[6].u[k_] >> n_; }
    { Xmm s_ = c->xmm[5]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] >> n_; }
    { Xmm s_ = c->xmm[1]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    { Xmm s_ = c->xmm[5]; c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[3].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    c->xmm[1] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[2].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[0 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[3].w[2 * k_] = d_.w[4 + k_]; c->xmm[3].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[0].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.cf || f.zf)) goto L_44C1A0;
    goto L_44C3CE;
L_44C3CE:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_44C612;
    goto L_44C3D9;
L_44C3D9:
    esi = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFC0u));
    goto L_44C1A0;
L_44C3E3:
    c->xmm[1].u[0] = M32((uint32_t)(0x6339CCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(0x633AB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_44C552;
    goto L_44C401;
L_44C401:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44C40F;
    goto L_44C40B;
L_44C40B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44C44E;
L_44C40F:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44C418;
    goto L_44C414;
L_44C414:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xFFu), &f));
    goto L_44C44E;
L_44C418:
    M32((uint32_t)(esp + 0xCu)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFE00u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
L_44C44E:
    TS8((uint32_t)(esi + 0xFFFFFFFCu), (uint8_t)(((uint8_t)eax)));
    c->xmm[2].u[0] = M32((uint32_t)(edi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44C45E;
    goto L_44C45A;
L_44C45A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44C49D;
L_44C45E:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44C467;
    goto L_44C463;
L_44C463:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xFFu), &f));
    goto L_44C49D;
L_44C467:
    M32((uint32_t)(esp + 0xCu)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFE00u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
L_44C49D:
    TS8((uint32_t)(esi + 0xFFFFFFFDu), (uint8_t)(((uint8_t)eax)));
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44C4AE;
    goto L_44C4AA;
L_44C4AA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44C4ED;
L_44C4AE:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44C4B7;
    goto L_44C4B3;
L_44C4B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xFFu), &f));
    goto L_44C4ED;
L_44C4B7:
    M32((uint32_t)(esp + 0xCu)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFE00u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
L_44C4ED:
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44C4FE;
    goto L_44C4FA;
L_44C4FA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44C53D;
L_44C4FE:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44C507;
    goto L_44C503;
L_44C503:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xFFu), &f));
    goto L_44C53D;
L_44C507:
    M32((uint32_t)(esp + 0xCu)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFE00u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
L_44C53D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.cf || f.zf)) goto L_44C401;
    goto L_44C552;
L_44C552:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_44C612;
    goto L_44C55D;
L_44C55D:
L_44C560:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44C56E;
    goto L_44C56A;
L_44C56A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44C5B0;
L_44C56E:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44C578;
    goto L_44C573;
L_44C573:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_44C5B0;
L_44C578:
    M32((uint32_t)(esp + 0xCu)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_44C5B0:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)edx)));
    c->xmm[2].u[0] = M32((uint32_t)(edi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44C5BF;
    goto L_44C5BB;
L_44C5BB:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44C601;
L_44C5BF:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44C5C9;
    goto L_44C5C4;
L_44C5C4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_44C601;
L_44C5C9:
    M32((uint32_t)(esp + 0xCu)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_44C601:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_44C560;
    goto L_44C612;
L_44C612:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44C620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44C620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1].u[0] = M32((uint32_t)(0x6339ECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44C68D;
    goto L_44C63F;
L_44C63F:
L_44C640:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44C640;
    goto L_44C68D;
L_44C68D:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.cf) goto L_44C6AE;
    goto L_44C695;
L_44C695:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x399F6230u));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
L_44C6AE:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44C6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44C6B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + eax));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_44C884;
    goto L_44C6D1;
L_44C6D1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    edi = (uint32_t)((uint32_t)(edx + eax*4));
L_44C6E0:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    c->xmm[4] = c->xmm[7];
    c->xmm[3] = c->xmm[6];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[0]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = s_.u[0]; c->xmm[4].u[2] = d_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = s_.u[0]; c->xmm[3].u[2] = d_.u[1]; c->xmm[3].u[3] = s_.u[1]; }
    c->xmm[2] = c->xmm[3];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[0]; c->xmm[7].u[0] = d_.u[2]; c->xmm[7].u[1] = s_.u[2]; c->xmm[7].u[2] = d_.u[3]; c->xmm[7].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[4]; c->xmm[2].q[1] = s_.q[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] > s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[1]; c->xmm[6].u[0] = d_.u[2]; c->xmm[6].u[1] = s_.u[2]; c->xmm[6].u[2] = d_.u[3]; c->xmm[6].u[3] = s_.u[3]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BDD90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    c->xmm[5] = c->xmm[6];
    { Xmm s_ = c->xmm[3]; c->xmm[4].q[0] = s_.q[1]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[7]; c->xmm[5].q[1] = s_.q[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] > s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BDD90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] < s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(c->xmm[0].u[0]);
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[0], 16);
    c->xmm[1] = c->xmm[5];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = n_ >= 32 ? 0 : c->xmm[1].u[k_] >> n_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD690u))); c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u))); c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[7].q[0] = s_.q[1]; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = n_ >= 32 ? 0 : c->xmm[5].u[k_] >> n_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD690u))); c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u))); c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[1].u[0]);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] > s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] < s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[3].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] > s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] < s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[2].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[0 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[3].w[2 * k_] = d_.w[4 + k_]; c->xmm[3].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[0].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.cf || f.zf)) goto L_44C6E0;
    goto L_44C86F;
L_44C86F:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_44C927;
    goto L_44C87A;
L_44C87A:
    esi = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFC0u));
    goto L_44C6E0;
L_44C884:
    c->xmm[3].u[0] = M32((uint32_t)(0x6339CCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(0x633AB8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x633CB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_44C8B0:
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44C8BD;
    goto L_44C8B9;
L_44C8B9:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44C8FF;
L_44C8BD:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44C8C7;
    goto L_44C8C2;
L_44C8C2:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_44C8FF;
L_44C8C7:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_44C8FF:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_44C8B0;
    goto L_44C927;
L_44C927:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44C930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44C930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44C9A7;
    goto L_44C94C;
L_44C94C:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6F0u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
L_44C960:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[2].w[2 * k_] = d_.w[4 + k_]; c->xmm[2].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44C960;
    goto L_44C995;
L_44C995:
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44CA51;
    goto L_44C9A0;
L_44C9A0:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_44C960;
L_44C9A7:
    c->xmm[1].u[0] = M32((uint32_t)(0x6339B4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44CA19;
    goto L_44C9B6;
L_44C9B6:
L_44C9C0:
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x6u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44C9C0;
    goto L_44CA19;
L_44CA19:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_44CA51;
    goto L_44CA20;
L_44CA20:
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFFCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_44CA20;
    goto L_44CA51;
L_44CA51:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44CA60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44CA60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ecx + esi*2));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44CB02;
    goto L_44CA81;
L_44CA81:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x10u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
    esi = (uint32_t)((uint32_t)(eax + esi*4));
L_44CAA2:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 8; k_++) c->xmm[1].w[k_] -= s_.w[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_44CAA2;
    goto L_44CAF0;
L_44CAF0:
    eax = (uint32_t)((uint32_t)(edx + 0x10u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44CBC8;
    goto L_44CAFB;
L_44CAFB:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_44CAA2;
L_44CB02:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_44CB65;
    goto L_44CB13;
L_44CB13:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
L_44CB24:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] > s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 8; k_++) c->xmm[1].w[k_] -= s_.w[k_]; }
    M64((uint32_t)(eax + 0xFFFFFFF8u)) = c->xmm[1].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_44CB24;
    goto L_44CB65;
L_44CB65:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_44CBC8;
    goto L_44CB6C;
L_44CB6C:
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
L_44CB70:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[1] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    ecx = (uint32_t)(c->xmm[0].u[0]);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    c->xmm[1] = c->xmm[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[1] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    ecx = (uint32_t)(c->xmm[0].u[0]);
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_44CB70;
    goto L_44CBC8;
L_44CBC8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44CBD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44CBD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44CC33;
    goto L_44CBEC;
L_44CBEC:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
L_44CBF2:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[2].w[2 * k_] = d_.w[4 + k_]; c->xmm[2].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44CBF2;
    goto L_44CC21;
L_44CC21:
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44CCB9;
    goto L_44CC2C;
L_44CC2C:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_44CBF2;
L_44CC33:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44CC89;
    goto L_44CC3A;
L_44CC3A:
L_44CC40:
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x6u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44CC40;
    goto L_44CC89;
L_44CC89:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_44CCB9;
    goto L_44CC90;
L_44CC90:
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFFCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_44CC90;
    goto L_44CCB9;
L_44CCB9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44CCC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44CCC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + edx*2));
    (void)sub32(edx, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44CD5C;
    goto L_44CCDA;
L_44CCDA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x10u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
    edx = (uint32_t)((uint32_t)(eax + edx*4));
L_44CD02:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 8; k_++) c->xmm[1].w[k_] -= s_.w[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44CD02;
    goto L_44CD4A;
L_44CD4A:
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44CE1A;
    goto L_44CD55;
L_44CD55:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    goto L_44CD02;
L_44CD5C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44CDC3;
    goto L_44CD66;
L_44CD66:
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
L_44CD85:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] > s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 8; k_++) c->xmm[1].w[k_] -= s_.w[k_]; }
    M64((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[1].q[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44CD85;
    goto L_44CDC3;
L_44CDC3:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_44CE1A;
    goto L_44CDCA;
L_44CDCA:
    c->xmm[1].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = M32((uint32_t)(0x633D80u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_44CDE0:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS16((uint32_t)(ecx + 0x2u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_44CDE0;
    goto L_44CE1A;
L_44CE1A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44CE20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44CE20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44CF6E;
    goto L_44CE40;
L_44CE40:
    esi = (uint32_t)((uint32_t)(edx + eax*2));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
L_44CE50:
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5C7130u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u)));
    c->xmm[4] = c->xmm[7];
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5C7260u)));
    { Xmm d_ = c->xmm[4], s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[4].w[2 * k_] = d_.w[0 + k_]; c->xmm[4].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[4]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u))); c->xmm[2].q[0] = ~c->xmm[2].q[0] & s_.q[0]; c->xmm[2].q[1] = ~c->xmm[2].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = c->xmm[5].i[k_] > s_.i[k_] ? ~0u : 0; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] << n_; }
    { Xmm s_ = c->xmm[4]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5C7260u)));
    c->xmm[3] = c->xmm[0];
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = n_ >= 32 ? 0 : c->xmm[6].u[k_] << n_; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] += s_.u[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[7].w[2 * k_] = d_.w[4 + k_]; c->xmm[7].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm s_ = c->xmm[5]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[5].q[0] = ~c->xmm[5].q[0] & s_.q[0]; c->xmm[5].q[1] = ~c->xmm[5].q[1] & s_.q[1]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u)));
    { Xmm s_ = c->xmm[5]; c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5C7130u)));
    { Xmm s_ = c->xmm[6]; c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[7]; c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[5];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u))); c->xmm[2].q[0] = ~c->xmm[2].q[0] & s_.q[0]; c->xmm[2].q[1] = ~c->xmm[2].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = c->xmm[4].i[k_] > s_.i[k_] ? ~0u : 0; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] << n_; }
    { Xmm s_ = c->xmm[7]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = n_ >= 32 ? 0 : c->xmm[5].u[k_] << n_; }
    c->xmm[3] = c->xmm[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] += s_.u[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[4].q[0] = ~c->xmm[4].q[0] & s_.q[0]; c->xmm[4].q[1] = ~c->xmm[4].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[3], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.cf || f.zf)) goto L_44CE50;
    goto L_44CF59;
L_44CF59:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44D128;
    goto L_44CF64;
L_44CF64:
    ecx = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF0u));
    goto L_44CE50;
L_44CF6E:
    c->xmm[1].u[0] = M32((uint32_t)(0x633D90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    c->xmm[2].u[0] = M32((uint32_t)(0x633D84u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_44D095;
    goto L_44CF89;
L_44CF89:
L_44CF90:
    esi = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (f.cf) goto L_44CFC0;
    goto L_44CFBB;
L_44CFBB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_44CFC0:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFF8000u), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    TS32((uint32_t)(ecx + 0xFFFFFFF0u), (uint32_t)(esi));
    esi = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (f.cf) goto L_44CFFD;
    goto L_44CFF8;
L_44CFF8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_44CFFD:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFF8000u), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    TS32((uint32_t)(ecx + 0xFFFFFFF4u), (uint32_t)(esi));
    esi = (uint32_t)(TL16((uint32_t)(edx + 0x6u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (f.cf) goto L_44D03B;
    goto L_44D036;
L_44D036:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_44D03B:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFF8000u), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    TS32((uint32_t)(ecx + 0xFFFFFFF8u), (uint32_t)(esi));
    esi = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (f.cf) goto L_44D079;
    goto L_44D074;
L_44D074:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_44D079:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFF8000u), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(esi));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.cf || f.zf)) goto L_44CF90;
    goto L_44D095;
L_44D095:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_44D128;
    goto L_44D0A0;
L_44D0A0:
    esi = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (f.cf) goto L_44D0D0;
    goto L_44D0CB;
L_44D0CB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_44D0D0:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFF8000u), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    esi = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (f.cf) goto L_44D10C;
    goto L_44D107;
L_44D107:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_44D10C:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFF8000u), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_44D0A0;
    goto L_44D128;
L_44D128:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44D130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44D130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x54u)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edx + esi*2));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44D2D5;
    goto L_44D15C;
L_44D15C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    esi = (uint32_t)((uint32_t)(eax + esi*4));
L_44D165:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5C7010u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[1], 16);
    c->xmm[3] = c->xmm[6];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5C7330u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = c->xmm[4].i[k_] > s_.i[k_] ? ~0u : 0; }
    { int n_ = 16; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = (uint32_t)((int32_t)c->xmm[6].u[k_] >> n_); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    c->xmm[5] = c->xmm[3];
    c->xmm[7] = c->xmm[2];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[5].f[k_], b_ = s_.f[k_]; c->xmm[5].u[k_] = (a_ != a_ || b_ != b_) ? ~0u : 0; } }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C71E0u))); c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u))); c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    { int n_ = 18; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] << n_; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u)));
    { int n_ = 31; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = (uint32_t)((int32_t)c->xmm[3].u[k_] >> n_); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] = ~c->xmm[7].q[0] & s_.q[0]; c->xmm[7].q[1] = ~c->xmm[7].q[1] & s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5C7330u)));
    { Xmm s_ = c->xmm[1]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u)));
    { Xmm s_ = c->xmm[4]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] = ~c->xmm[4].q[0] & s_.q[0]; c->xmm[4].q[1] = ~c->xmm[4].q[1] & s_.q[1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5C7010u)));
    { Xmm s_ = c->xmm[4]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[7], 16);
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[3] = c->xmm[7];
    { int n_ = 16; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].u[k_] = (uint32_t)((int32_t)c->xmm[7].u[k_] >> n_); }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u))); c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[6] = c->xmm[3];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = c->xmm[5].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[6].f[k_], b_ = s_.f[k_]; c->xmm[6].u[k_] = (a_ != a_ || b_ != b_) ? ~0u : 0; } }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    { int n_ = 18; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] << n_; }
    c->xmm[4] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C71E0u))); c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u))); c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    { int n_ = 31; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = (uint32_t)((int32_t)c->xmm[3].u[k_] >> n_); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm s_ = c->xmm[0]; c->xmm[4].q[0] = ~c->xmm[4].q[0] & s_.q[0]; c->xmm[4].q[1] = ~c->xmm[4].q[1] & s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[5].q[0] = ~c->xmm[5].q[0] & s_.q[0]; c->xmm[5].q[1] = ~c->xmm[5].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[4]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[0].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, ecx, &f);
    if ((f.cf || f.zf)) goto L_44D165;
    goto L_44D2C0;
L_44D2C0:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_44D64E;
    goto L_44D2CB;
L_44D2CB:
    edx = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_44D165;
L_44D2D5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)((uint32_t)0x7F800000u);
    (void)sub32(edx, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_44D521;
    goto L_44D2EB;
L_44D2EB:
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x3F000000u);
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x3F000000u);
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)((uint32_t)0x3F000000u);
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x3F000000u);
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x20u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
L_44D330:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edi), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_44D369;
    goto L_44D354;
L_44D354:
    ecx = (uint32_t)((uint32_t)0x7F800000u);
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_44D39D;
L_44D369:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_44D386;
    goto L_44D370;
L_44D370:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    goto L_44D398;
L_44D386:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_44D398:
    ecx = (uint32_t)((uint32_t)0x7F800000u);
L_44D39D:
    edi = (uint32_t)(shr32(edi, (uint8_t)0x10u, &f));
    M16((uint32_t)(esp + 0x20u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(esp + 0x20u))), &f));
    TS16((uint32_t)(edx + 0xFFFFFFF8u), (uint16_t)(((uint16_t)edi)));
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edi), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_44D3E0;
    goto L_44D3D0;
L_44D3D0:
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_44D40F;
L_44D3E0:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_44D3FD;
    goto L_44D3E7;
L_44D3E7:
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    goto L_44D40F;
L_44D3FD:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_44D40F:
    edi = (uint32_t)(shr32(edi, (uint8_t)0x10u, &f));
    M16((uint32_t)(esp + 0x24u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(esp + 0x24u))), &f));
    TS16((uint32_t)(edx + 0xFFFFFFFAu), (uint16_t)(((uint16_t)edi)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edi), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_44D458;
    goto L_44D443;
L_44D443:
    ecx = (uint32_t)((uint32_t)0x7F800000u);
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_44D48C;
L_44D458:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_44D475;
    goto L_44D45F;
L_44D45F:
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    goto L_44D487;
L_44D475:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_44D487:
    ecx = (uint32_t)((uint32_t)0x7F800000u);
L_44D48C:
    edi = (uint32_t)(shr32(edi, (uint8_t)0x10u, &f));
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(esp + 0x18u))), &f));
    TS16((uint32_t)(edx + 0xFFFFFFFCu), (uint16_t)(((uint16_t)edi)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edi), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_44D4D0;
    goto L_44D4C0;
L_44D4C0:
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_44D4FF;
L_44D4D0:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_44D4ED;
    goto L_44D4D7;
L_44D4D7:
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    goto L_44D4FF;
L_44D4ED:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_44D4FF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x10u, &f));
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(esp + 0x1Cu))), &f));
    TS16((uint32_t)(edx + 0xFFFFFFFEu), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(edx, ecx, &f);
    if ((f.cf || f.zf)) goto L_44D330;
    goto L_44D521;
L_44D521:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    (void)sub32(edx, ecx, &f);
    if (!f.cf) goto L_44D64E;
    goto L_44D52C;
L_44D52C:
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x3F000000u);
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x3F000000u);
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_44D550:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edi), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_44D586;
    goto L_44D574;
L_44D574:
    (void)sub32(M32((uint32_t)(esp + 0x2Cu)), eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_44D5B9;
L_44D586:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_44D5A3;
    goto L_44D58D;
L_44D58D:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    goto L_44D5B9;
L_44D5A3:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_44D5B9:
    edi = (uint32_t)(shr32(edi, (uint8_t)0x10u, &f));
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(esp + 0x1Cu))), &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)edi)));
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edi), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_44D5FD;
    goto L_44D5EB;
L_44D5EB:
    (void)sub32(M32((uint32_t)(esp + 0x2Cu)), eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_44D630;
L_44D5FD:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_44D61A;
    goto L_44D604;
L_44D604:
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    goto L_44D630;
L_44D61A:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_44D630:
    edi = (uint32_t)(shr32(edi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(esp + 0x18u))), &f));
    TS16((uint32_t)(edx + 0x2u), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_44D550;
    goto L_44D64E;
L_44D64E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x44D65Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44D660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44D660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_44D6CA;
    goto L_44D679;
L_44D679:
    edi = (uint32_t)((uint32_t)(edx + eax*4));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
L_44D680:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x40u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0xFFFFFFD0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0xFFFFFFE0u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[5].u[0] = s_.u[1]; c->xmm[5].u[1] = s_.u[0]; c->xmm[5].u[2] = s_.u[3]; c->xmm[5].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[5], 16);
    { Xmm s_ = c->xmm[1]; c->xmm[4].u[0] = s_.u[1]; c->xmm[4].u[1] = s_.u[0]; c->xmm[4].u[2] = s_.u[3]; c->xmm[4].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[4], 16);
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44D680;
    goto L_44D6BC;
L_44D6BC:
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44D715;
    goto L_44D6C3;
L_44D6C3:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFC0u));
    goto L_44D680;
L_44D6CA:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44D6F2;
    goto L_44D6D1;
L_44D6D1:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    TS32((uint32_t)(ecx + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44D6D1;
    goto L_44D6F2;
L_44D6F2:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_44D715;
    goto L_44D6F9;
L_44D6F9:
L_44D700:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + 0x8u));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_44D700;
    goto L_44D715;
L_44D715:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44D720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44D720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + edx*4));
    (void)sub32(edx, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44D770;
    goto L_44D736;
L_44D736:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    edx = (uint32_t)((uint32_t)(eax + edx*4));
L_44D740:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(eax + 0x20u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_44D740;
    goto L_44D762;
L_44D762:
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44D7B5;
    goto L_44D769;
L_44D769:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    goto L_44D740;
L_44D770:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44D796;
    goto L_44D77A;
L_44D77A:
L_44D780:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFF0u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_44D780;
    goto L_44D796;
L_44D796:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_44D7B5;
    goto L_44D79D;
L_44D79D:
L_44D7A0:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + 0x8u));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_44D7A0;
    goto L_44D7B5;
L_44D7B5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44D7C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44D7C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    edx = (uint32_t)((uint32_t)(edi + ecx*4));
    ecx = (uint32_t)((uint32_t)(esi*4));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_44D831;
    goto L_44D7F7;
L_44D7F7:
L_44D800:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFE0u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[3]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x1Cu), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(edi + 0x2Cu), &c->xmm[1], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x38u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_44D800;
    goto L_44D831;
L_44D831:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_44D84A;
    goto L_44D838;
L_44D838:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
L_44D84A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44D850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44D850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(esi + eax*4));
    eax = (uint32_t)((uint32_t)(ecx*4));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_44D8C7;
    goto L_44D87D;
L_44D87D:
L_44D880:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xFFFFFFE0u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xFFFFFFF0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[4]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    M64((uint32_t)(esi)) = c->xmm[4].q[0];
    { Xmm s_ = c->xmm[5]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[5]; c->xmm[3].u[0] = s_.u[0]; c->xmm[3].u[1] = s_.u[0]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(esi + 0x8u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    M64((uint32_t)(esi + 0xCu)) = c->xmm[4].q[1];
    M64((uint32_t)(esi + 0x18u)) = c->xmm[5].q[0];
    memcpy(MEM + (uint32_t)(esi + 0x20u), &c->xmm[3], 16);
    M64((uint32_t)(esi + 0x24u)) = c->xmm[5].q[1];
    esi = (uint32_t)(add32(esi, (uint32_t)0x30u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_44D880;
    goto L_44D8C7;
L_44D8C7:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_44D8F7;
    goto L_44D8CE;
L_44D8CE:
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
L_44D8D1:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + 0xCu));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    M32((uint32_t)(eax + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0xFFFFFFECu)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_44D8D1;
    goto L_44D8F7;
L_44D8F7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44D900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44D900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[3].u[0] = M32((uint32_t)(0x6339A4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
L_44D922:
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44D935;
    goto L_44D92C;
L_44D92C:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    goto L_44D94E;
L_44D935:
    c->xmm[0] = c->xmm[4];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    M32((uint32_t)(ecx + 0xCu)) = c->xmm[2].u[0];
L_44D94E:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_44D922;
    goto L_44D958;
L_44D958:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44D960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44D960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].u[0] = M32((uint32_t)(0x6339A4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + 0x8u));
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
L_44D980:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    if (f.cf) goto L_44D99B;
    goto L_44D98F;
L_44D98F:
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
L_44D99B:
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[1].u[0];
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_44D980;
    goto L_44D9AA;
L_44D9AA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44D9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44D9B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD70u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + 0x20u));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_44DA15;
    goto L_44D9CF;
L_44D9CF:
    edx = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFF0u));
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
L_44D9E1:
    esi = (uint32_t)((uint32_t)(esi + 0x20u));
    c->xmm[0] = c->xmm[4];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFD0u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFE0u)));
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi + 0xFFFFFFD0u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esi + 0xFFFFFFE0u), &c->xmm[0], 16);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_44D9E1;
    goto L_44DA15;
L_44DA15:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_44DA2D;
    goto L_44DA1C;
L_44DA1C:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
L_44DA2D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44DA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44DA40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44DAAB;
    goto L_44DA58;
L_44DA58:
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6E0u)));
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF0u));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
L_44DA71:
    edi = (uint32_t)((uint32_t)(edi + 0x20u));
    c->xmm[2] = c->xmm[5];
    c->xmm[1] = c->xmm[5];
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xFFFFFFD0u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xFFFFFFE0u)));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].q[0] >>= 32; c->xmm[0].q[1] >>= 32;
    { Xmm s_ = c->xmm[0]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[0] = c->xmm[4];
    c->xmm[0].q[0] >>= 32; c->xmm[0].q[1] >>= 32;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edi + 0xFFFFFFD0u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0xFFFFFFE0u), &c->xmm[1], 16);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_44DA71;
    goto L_44DAAB;
L_44DAAB:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_44DAC6;
    goto L_44DAB2;
L_44DAB2:
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_44DAB2;
    goto L_44DAC6;
L_44DAC6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44DAD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44DAD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[3].u[0] = M32((uint32_t)(0x6339A4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
L_44DAF0:
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_44DB13;
    goto L_44DAFA;
L_44DAFA:
    c->xmm[1] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[2].f[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    M32((uint32_t)(ecx + 0xCu)) = c->xmm[2].u[0];
L_44DB13:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_44DAF0;
    goto L_44DB1A;
L_44DB1A:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44DB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44DB20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].u[0] = M32((uint32_t)(0x6339A4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
L_44DB34:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_44DB4A;
    goto L_44DB3E;
L_44DB3E:
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
L_44DB4A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_44DB34;
    goto L_44DB51;
L_44DB51:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44DB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44DB60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFE8u, &f));
    edx = (uint32_t)((uint32_t)(ecx + edx*4));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_44DBF7;
    goto L_44DB7A;
L_44DB7A:
    eax = (uint32_t)((uint32_t)(ecx + 0x18u));
L_44DB80:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + 0x60u));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFF94u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFD0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFA0u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFACu)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFB8u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFC4u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x60u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0xFFFFFFDCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[7].u[0] = s_.u[2]; c->xmm[7].u[1] = s_.u[1]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[6]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[1]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[5]; c->xmm[5].u[0] = s_.u[2]; c->xmm[5].u[1] = s_.u[1]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[1]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[1]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFF94u), &c->xmm[4], 16);
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFA0u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFACu), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFB8u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFC4u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFD0u), &c->xmm[7], 16);
    M32((uint32_t)(eax + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_44DB80;
    goto L_44DBF7;
L_44DBF7:
    edx = (uint32_t)(add32(edx, (uint32_t)0x60u, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_44DC15;
    goto L_44DBFE;
L_44DBFE:
L_44DC00:
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_44DC00;
    goto L_44DC15;
L_44DC15:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44DC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44DC20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x110u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x188u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x5BDCC0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8Cu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_44DC6F;
    goto L_44DC6B;
L_44DC6B:
    (void)sub32(ebx, eax, &f);
    if ((f.sf != f.of)) goto L_44DC85;
    goto L_44DC6F;
L_44DC6F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BDD80u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x44DC7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_44DC85:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x100u)));
    edi = (uint32_t)((uint32_t)(esi + 0x134u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x124u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xF8u)), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0x8u)), ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_44DCB0:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ebx, eax, &f);
    if ((f.sf != f.of)) goto L_44DD5E;
    goto L_44DCBD;
L_44DCBD:
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFECu)); ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x118u)));
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    if (f.zf) goto L_44DD20;
    goto L_44DD00;
L_44DD00:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x11Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sub32(edx, ecx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = 0x44DD1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_44DD20:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx*4));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x44DD34u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x158u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_44DD4A;
    goto L_44DD41;
L_44DD41:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x44DD47u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_44DD4A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(esi + 0x140u));
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    (void)sub32(edi, eax, &f);
    if ((f.cf || f.zf)) goto L_44DCB0;
    goto L_44DD5E;
L_44DD5E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_44DDE0;
    goto L_44DD64;
L_44DD64:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x130u)));
    ebx = (uint32_t)((uint32_t)(esi + 0x12Cu));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_44DDE0;
    goto L_44DD76;
L_44DD76:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
L_44DD86:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_44DDD4;
    goto L_44DD8C;
L_44DD8C:
    eax = (uint32_t)(M32((uint32_t)(ebp + edi*4 + 0xFFFFFFD8u)));
    ecx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_44DDAC;
    goto L_44DDA8;
L_44DDA8:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_44DDB9;
    goto L_44DDAC;
L_44DDAC:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x44DDB3u; SPILL(); f_4444A0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_44DDB9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)edx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + eax*4));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esp -= 4; M32(esp) = 0x44DDD1u; SPILL(); f_443FA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_44DDD4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_44DD86;
    goto L_44DDE0;
L_44DDE0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44DDF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44DDF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44DE18:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x8u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + eax*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(add32(edx, M32((uint32_t)(esp + 0x8u)), &f));
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44DE18;
    goto L_44DE44;
L_44DE44:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44DE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44DE50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44DE78:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].q[0] = M64((uint32_t)(edx)); c->xmm[0].q[1] = 0;
    edx = (uint32_t)(add32(edx, M32((uint32_t)(esp + 0x8u)), &f));
    c->xmm[1].q[0] = M64((uint32_t)(edi + eax*4)); c->xmm[1].q[1] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44DE78;
    goto L_44DEA6;
L_44DEA6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44DEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44DEB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44DED8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(esp + 0x8u)), &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*4)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx)) = c->xmm[2].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44DED8;
    goto L_44DF0D;
L_44DF0D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44DF20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44DF20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44DF48:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(esp + 0x8u)), &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*4)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[3]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx)) = c->xmm[2].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44DF48;
    goto L_44DF7C;
L_44DF7C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44DF90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44DF90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44DFB8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + eax*4 + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*4)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44DFB8;
    goto L_44E003;
L_44E003:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44E038:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[2].q[0] = M64((uint32_t)(edx + 0x10u)); c->xmm[2].q[1] = 0;
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*4)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(esp + 0x8u)), &f));
    c->xmm[1].q[0] = M64((uint32_t)(edi + eax*4 + 0x10u)); c->xmm[1].q[1] = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44E038;
    goto L_44E07D;
L_44E07D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD678u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44E0C0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*4 + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*4)));
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44E0C0;
    goto L_44E106;
L_44E106:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44E138:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*4)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*4 + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44E138;
    goto L_44E17B;
L_44E17B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44E1B8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*4)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*4 + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0].u[0] = M32((uint32_t)(edi + eax*4 + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(add32(edx, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44E1B8;
    goto L_44E212;
L_44E212:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44E248:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[2].q[0] = M64((uint32_t)(edx + 0x20u)); c->xmm[2].q[1] = 0;
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*4)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*4 + 0x10u)));
    c->xmm[1].q[0] = M64((uint32_t)(edi + eax*4 + 0x20u)); c->xmm[1].q[1] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44E248;
    goto L_44E29C;
L_44E29C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E2B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E2B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD678u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44E2E0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*4)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*4 + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*4 + 0x20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44E2E0;
    goto L_44E335;
L_44E335:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44E368:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*4)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*4 + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*4 + 0x20u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[3]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx)) = c->xmm[2].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44E368;
    goto L_44E3BA;
L_44E3BA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E3C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44E3E8:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*4));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(edi);
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
L_44E405:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + eax + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_44E405;
    goto L_44E41B;
L_44E41B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(esp + 0x8u)), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(esi)) = c->xmm[1].u[0];
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44E3E8;
    goto L_44E446;
L_44E446:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44E478:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(eax + ecx*4));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
L_44E494:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_44E494;
    goto L_44E4AC;
L_44E4AC:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[2] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44E478;
    goto L_44E4ED;
L_44E4ED:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44E528:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(eax + ecx*4));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
L_44E546:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_44E546;
    goto L_44E55E;
L_44E55E:
    c->xmm[0].q[0] = M64((uint32_t)(ecx + 0x10u)); c->xmm[0].q[1] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[1].q[0] = M64((uint32_t)(edx + 0x10u)); c->xmm[1].q[1] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[3]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44E528;
    goto L_44E599;
L_44E599:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E5A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E5A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD678u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_44E5D0:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(edi);
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
L_44E5F0:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_44E5F0;
    goto L_44E608;
L_44E608:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(esp + 0x8u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(eax);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[3]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(esi)) = c->xmm[2].u[0];
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44E5D0;
    goto L_44E644;
L_44E644:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sub32(esi, eax, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_44E680:
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax)));
    c->xmm[1] = c->xmm[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[1].q[0] = M64((uint32_t)(edi + ecx*8)); c->xmm[1].q[1] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    M64((uint32_t)(eax)) = c->xmm[0].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44E680;
    goto L_44E6B3;
L_44E6B3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E6C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E6C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sub32(esi, eax, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_44E6F0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].q[0] = M64((uint32_t)(edx)); c->xmm[0].q[1] = 0;
    edx = (uint32_t)(add32(edx, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    M64((uint32_t)(eax)) = c->xmm[0].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44E6F0;
    goto L_44E71F;
L_44E71F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_44E760:
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8)));
    c->xmm[0].q[0] = M64((uint32_t)(edi + ecx*8 + 0x10u)); c->xmm[0].q[1] = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    M64((uint32_t)(eax)) = c->xmm[0].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44E760;
    goto L_44E79F;
L_44E79F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E7B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_44E7E0:
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    M64((uint32_t)(eax)) = c->xmm[0].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44E7E0;
    goto L_44E81E;
L_44E81E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_44E860:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { Xmm s_ = c->xmm[0]; c->xmm[3].u[0] = s_.u[0]; c->xmm[3].u[1] = s_.u[0]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[2]; c->xmm[4].u[2] = s_.u[3]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    c->xmm[1] = c->xmm[0];
    c->xmm[0].q[0] = M64((uint32_t)(edi + ecx*8 + 0x20u)); c->xmm[0].q[1] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x10u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    M64((uint32_t)(eax)) = c->xmm[0].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44E860;
    goto L_44E8B7;
L_44E8B7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E8C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E8C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sub32(esi, eax, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_44E8F0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[3]; }
    c->xmm[0].q[0] = M64((uint32_t)(edx + 0x10u)); c->xmm[0].q[1] = 0;
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x20u)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x10u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    M64((uint32_t)(eax)) = c->xmm[0].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44E8F0;
    goto L_44E943;
L_44E943:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_44E980:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { Xmm s_ = c->xmm[0]; c->xmm[4].u[0] = s_.u[0]; c->xmm[4].u[1] = s_.u[0]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[2]; c->xmm[6].u[2] = s_.u[3]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x20u)));
    c->xmm[2].q[0] = M64((uint32_t)(edi + ecx*8 + 0x30u)); c->xmm[2].q[1] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[2]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x10u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    M64((uint32_t)(eax)) = c->xmm[0].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44E980;
    goto L_44E9E3;
L_44E9E3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44E9F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44E9F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_44EA20:
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x30u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x20u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    M64((uint32_t)(eax)) = c->xmm[0].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44EA20;
    goto L_44EA82;
L_44EA82:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44EA90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44EA90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + ecx*8));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_44EAC0:
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFE0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x10u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x20u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[2]; c->xmm[4].u[2] = s_.u[3]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    c->xmm[0].q[0] = M64((uint32_t)(edi + ecx*8 + 0x40u)); c->xmm[0].q[1] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x30u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    M64((uint32_t)(eax)) = c->xmm[0].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44EAC0;
    goto L_44EB3B;
L_44EB3B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44EB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44EB50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + ecx*8));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_44EB80:
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFE0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x10u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x20u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = s_.u[3]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[0].q[0] = M64((uint32_t)(esi)); c->xmm[0].q[1] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x40u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x30u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    M64((uint32_t)(eax)) = c->xmm[0].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44EB80;
    goto L_44EBF7;
L_44EBF7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44EC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44EC00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + ecx*8));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_44EC30:
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFE0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x10u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x20u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFF0u)));
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[0]; c->xmm[3].u[0] = s_.u[0]; c->xmm[3].u[1] = s_.u[0]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[2]; c->xmm[6].u[2] = s_.u[3]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    c->xmm[2].q[0] = M64((uint32_t)(edi + ecx*8 + 0x50u)); c->xmm[2].q[1] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[2]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x40u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x30u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    M64((uint32_t)(eax)) = c->xmm[0].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44EC30;
    goto L_44ECC2;
L_44ECC2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44ECD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44ECD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + ecx*8));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_44ED00:
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFE0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x10u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x20u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x30u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x50u)));
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*8 + 0x40u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    M64((uint32_t)(eax)) = c->xmm[0].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44ED00;
    goto L_44ED8A;
L_44ED8A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44ED90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44ED90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(esi + eax*8));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44EDB8:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(edi);
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
L_44EDE4:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_44EDE4;
    goto L_44EE10;
L_44EE10:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    edi = (uint32_t)(add32(edi, M32((uint32_t)(esp + 0x8u)), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    M64((uint32_t)(esi)) = c->xmm[0].q[0];
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44EDB8;
    goto L_44EE35;
L_44EE35:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44EE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44EE40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(esi + eax*8));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44EE68:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(edi);
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
L_44EE95:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_44EE95;
    goto L_44EEC1;
L_44EEC1:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    c->xmm[1].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[1].q[1] = 0;
    edi = (uint32_t)(add32(edi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    M64((uint32_t)(esi)) = c->xmm[0].q[0];
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44EE68;
    goto L_44EF02;
L_44EF02:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44EF10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44EF10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(esi + eax*8));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44EF38:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(edi);
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x2u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
L_44EF70:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_44EF70;
    goto L_44EF9C;
L_44EF9C:
    c->xmm[0].q[0] = M64((uint32_t)(ecx + 0x10u)); c->xmm[0].q[1] = 0;
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    M64((uint32_t)(esi)) = c->xmm[0].q[0];
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44EF38;
    goto L_44EFD9;
L_44EFD9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44EFE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44EFE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(esi + eax*8));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44F008:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(edi);
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
L_44F040:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_44F040;
    goto L_44F06C;
L_44F06C:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(esp + 0x8u)), &f));
    c->xmm[2].q[0] = M64((uint32_t)(eax + 0x30u)); c->xmm[2].q[1] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    M64((uint32_t)(esi)) = c->xmm[0].q[0];
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44F008;
    goto L_44F0B8;
L_44F0B8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44F0C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44F0C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + ecx*4));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_44F0F0:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x8u));
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = c->xmm[0];
    edx = (uint32_t)(add32(edx, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*4)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    M64((uint32_t)(eax)) = c->xmm[1].q[0];
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44F0F0;
    goto L_44F129;
L_44F129:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44F130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44F130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + ecx*4));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_44F160:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].q[0] = M64((uint32_t)(edx)); c->xmm[0].q[1] = 0;
    edx = (uint32_t)(add32(edx, M32((uint32_t)(esp + 0x8u)), &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*4 + 0xCu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*4)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    M64((uint32_t)(eax)) = c->xmm[2].q[0];
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44F160;
    goto L_44F1A6;
L_44F1A6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44F1B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44F1B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + ecx*4));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_44F1E0:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(esp + 0x8u)), &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*4 + 0xCu)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*4)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx*4 + 0x18u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    M64((uint32_t)(eax)) = c->xmm[3].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_44F1E0;
    goto L_44F235;
L_44F235:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44F240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44F240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_44F270:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx*4)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx*4 + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx*4 + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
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
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (!f.cf) goto L_44F2E8;
    goto L_44F2E3;
L_44F2E3:
    memcpy(MEM + (uint32_t)(edx), &c->xmm[2], 16);
    goto L_44F270;
L_44F2E8:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M64((uint32_t)(ecx)) = c->xmm[2].q[0];
    M32((uint32_t)(eax + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44F300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44F300:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
L_44F330:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx*4)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx*4 + 0x10u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx*4 + 0x20u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx*4 + 0x30u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[5];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[1]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = s_.u[3]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (!f.cf) goto L_44F3C3;
    goto L_44F3BB;
L_44F3BB:
    memcpy(MEM + (uint32_t)(edx), &c->xmm[3], 16);
    goto L_44F330;
L_44F3C3:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M64((uint32_t)(ecx)) = c->xmm[3].q[0];
    M32((uint32_t)(eax + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44F3E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44F3E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44F410:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x10u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x20u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[1].q[0] = M64((uint32_t)(esi + 0x10u)); c->xmm[1].q[1] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[2].q[0] = M64((uint32_t)(eax + ecx*4 + 0x40u)); c->xmm[2].q[1] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[4]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = c->xmm[5];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (!f.cf) goto L_44F4B1;
    goto L_44F4A9;
L_44F4A9:
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    goto L_44F410;
L_44F4B1:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M64((uint32_t)(eax)) = c->xmm[2].q[0];
    M32((uint32_t)(edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44F4D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44F4D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44F500:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x10u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0].u[0] = M32((uint32_t)(eax + ecx*4 + 0x50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (!f.cf) goto L_44F5B3;
    goto L_44F5AB;
L_44F5AB:
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    goto L_44F500;
L_44F5B3:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M64((uint32_t)(eax)) = c->xmm[2].q[0];
    M32((uint32_t)(edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44F5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44F5D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44F600:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x10u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x50u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (!f.cf) goto L_44F6AF;
    goto L_44F6A7;
L_44F6A7:
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    goto L_44F600;
L_44F6AF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M64((uint32_t)(eax)) = c->xmm[2].q[0];
    M32((uint32_t)(edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44F6D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44F6D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44F700:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x10u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x20u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x30u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x60u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x50u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[4]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[1]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = s_.u[3]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (!f.cf) goto L_44F7C7;
    goto L_44F7BF;
L_44F7BF:
    memcpy(MEM + (uint32_t)(eax), &c->xmm[3], 16);
    goto L_44F700;
L_44F7C7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M64((uint32_t)(eax)) = c->xmm[3].q[0];
    M32((uint32_t)(edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44F7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44F7E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44F810:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x10u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x30u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x50u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[1].q[0] = M64((uint32_t)(esi + 0x20u)); c->xmm[1].q[1] = 0;
    c->xmm[2].q[0] = M64((uint32_t)(eax + ecx*4 + 0x70u)); c->xmm[2].q[1] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x60u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = c->xmm[6];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (!f.cf) goto L_44F8E5;
    goto L_44F8DD;
L_44F8DD:
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    goto L_44F810;
L_44F8E5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M64((uint32_t)(eax)) = c->xmm[2].q[0];
    M32((uint32_t)(edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44F900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44F900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44F930:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x10u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x20u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x50u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x70u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x60u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[0].u[0] = M32((uint32_t)(eax + ecx*4 + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (!f.cf) goto L_44FA1A;
    goto L_44FA12;
L_44FA12:
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    goto L_44F930;
L_44FA1A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M64((uint32_t)(eax)) = c->xmm[2].q[0];
    M32((uint32_t)(edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44FA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44FA40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
L_44FA70:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x10u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x20u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x50u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(esp + 0x8u)), &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x70u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x60u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x80u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if (!f.cf) goto L_44FB56;
    goto L_44FB4E;
L_44FB4E:
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    goto L_44FA70;
L_44FB56:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M64((uint32_t)(eax)) = c->xmm[2].q[0];
    M32((uint32_t)(edx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44FB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44FB70:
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
L_44FBA0:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(esi);
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx + eax*4)));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    edx = (uint32_t)(sub32(edx, ecx, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
L_44FBF0:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_44FBF0;
    goto L_44FC2B;
L_44FC2B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[0] = c->xmm[4];
    edi = (uint32_t)(add32(edi, M32((uint32_t)(esp + 0x8u)), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    c->xmm[0] = c->xmm[5];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[4]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    (void)sub32(esi, M32((uint32_t)(esp + 0xCu)), &f);
    if (!f.cf) goto L_44FC73;
    goto L_44FC67;
L_44FC67:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    goto L_44FBA0;
L_44FC73:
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


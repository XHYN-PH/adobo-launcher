#include "funcs_vgui2.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_282CB1F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282CB1F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x285ADE8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_282CB3D;
    goto L_282CB2D;
L_282CB2D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFF9Fu));
    (void)sub32(ecx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_282CB49;
    goto L_282CB38;
L_282CB38:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFE0u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_282CB3D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CB47u; SPILL(); f_282CA09(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282CB49:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282CB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282CB50:
    (void)sub32(TL32((uint32_t)(0x285BB60u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_28376DC;
    goto L_282CB5D;
L_282CB5D:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F80u), &f));
    (void)sub32(eax, (uint32_t)0x1F80u, &f);
    if (!f.zf) goto L_282CB84;
    goto L_282CB75;
L_282CB75:
    M16((uint32_t)(esp)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7Fu), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7Fu, &f);
L_282CB84:
    esp = (uint32_t)((uint32_t)(esp + 0x8u));
    if (!f.zf) goto L_28376DC;
    goto L_282CB8E;
L_282CB8E:
    goto L_282CB90;
L_282CB90:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u)); c->xmm[0].q[1] = 0;
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2848C50u)));
    c->xmm[1] = c->xmm[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[0].q[0] >>= 52; c->xmm[0].q[1] >>= 52;
    eax = (uint32_t)(c->xmm[0].u[0]);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2848C70u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] -= s_.u[k_]; }
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[1].q[k_] = n_ >= 64 ? 0 : c->xmm[1].q[k_] >> n_; }
    (void)logic32((uint32_t)(eax & (uint32_t)0x800u), &f);
    if (f.zf) goto L_282CC12;
    goto L_282CBC6;
L_282CBC6:
    (void)sub32(eax, (uint32_t)0xBFFu, &f);
    if ((f.sf != f.of)) goto L_282CC4A;
    goto L_282CBCD;
L_282CBCD:
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[1].q[k_] = n_ >= 64 ? 0 : c->xmm[1].q[k_] << n_; }
    (void)sub32(eax, (uint32_t)0xC32u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_282CBE3;
    goto L_282CBD8;
L_282CBD8:
    M64((uint32_t)(esp + 0x4u)) = c->xmm[1].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_282CBE3:
    { double a_ = c->xmm[7].d[0], b_ = c->xmm[7].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.pf) goto L_282CC0D;
    goto L_282CBE9;
L_282CBE9:
    edx = (uint32_t)((uint32_t)0x3ECu);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x14u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x282CC0Au; SPILL(); f_2837400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_282CC0D:
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_282CC12:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u)); c->xmm[0].q[1] = 0;
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[1].q[k_] = n_ >= 64 ? 0 : c->xmm[1].q[k_] << n_; }
    c->xmm[3] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    (void)sub32(eax, (uint32_t)0x3FFu, &f);
    if ((f.sf != f.of)) goto L_282CC51;
    goto L_282CC2C;
L_282CC2C:
    (void)sub32(eax, (uint32_t)0x432u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_282CBE3;
    goto L_282CC33;
L_282CC33:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2848C40u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[0].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[1].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_282CC4A:
    fpush(c, MF64((uint32_t)(0x2848C80u)));
    esp += 4; SPILL(); return;
L_282CC51:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2848C60u))); for (int k_ = 0; k_ < 2; k_++) { double a_ = c->xmm[3].d[k_], b_ = s_.d[k_]; c->xmm[3].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2848C40u))); c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[3].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_28376DC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2855F28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28376F6u; SPILL(); f_2840BBC(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xEu)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x7FF0u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2837767;
    goto L_2837712;
L_2837712:
    esp -= 4; M32(esp) = 0x2837717u; SPILL(); f_2840A72(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_283774A;
    goto L_283771D;
L_283771D:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_283773C;
    goto L_2837722;
L_2837722:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_283774A;
    goto L_2837727;
L_2837727:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2837737u; SPILL(); f_2840912(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_28377B0;
L_283773C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2837743u; SPILL(); f_2840BBC(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_28377B0;
L_283774A:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0) + MF64((uint32_t)(0x28481F0u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_28377A8;
L_2837767:
    esp -= 4; M32(esp) = 0x283776Cu; SPILL(); f_2840A31(c); RELOAD();
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_283778E;
    goto L_2837780;
L_2837780:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2837787u; SPILL(); f_2840BBC(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_28377B0;
L_283778E:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (!f.zf) goto L_2837780;
    goto L_2837793;
L_2837793:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
L_28377A8:
    esp -= 4; M32(esp) = 0x28377ADu; SPILL(); f_2840967(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_28377B0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_282CC6D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282CC6D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_282CC91;
    goto L_282CC76;
L_282CC76:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282CC91;
    goto L_282CC7A;
L_282CC7A:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_282CC91;
    goto L_282CC7E;
L_282CC7E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x36u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CC8Fu; SPILL(); f_28350E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_282CC91:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282CC93(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282CC93:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_282CC96(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282CC96:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_282CCC8;
    goto L_282CCA6;
L_282CCA6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0x10u));
L_282CCAA:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CCBAu; SPILL(); f_2838E2E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282CCCC;
    goto L_282CCC1;
L_282CCC1:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_282CCAA;
    goto L_282CCC7;
L_282CCC7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_282CCC8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_282CCCC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CCD6u; SPILL(); f_282B21C(c); RELOAD();
    SPILL(); rt_int3(c, 0x282CCD6u);
    { SPILL(); f_282CCD7(c); return; }
}

void f_282CCD7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282CCD7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x90u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CCF0u; SPILL(); f_282AC30(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_282CD03;
    goto L_282CCFC;
L_282CCFC:
    eax = (uint32_t)(logic32(0, &f));
    goto L_282CDE5;
L_282CD03:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Eu, &f);
    if (!f.zf) goto L_282CD38;
    goto L_282CD07;
L_282CD07:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_282CD38;
    goto L_282CD0E;
L_282CD0E:
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x80u));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CD1Fu; SPILL(); f_2838EE6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282CD2E;
    goto L_282CD26;
L_282CD26:
    TS8((uint32_t)(edi + 0x8Fu), (uint8_t)(((uint8_t)ebx)));
    goto L_282CCFC;
L_282CD2E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_282CD33:
    esp -= 4; M32(esp) = 0x282CD38u; SPILL(); f_282B21C(c); RELOAD();
L_282CD38:
    { uint32_t v_ = 0x2848D90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x282CD46u; SPILL(); f_2838EA0(c); RELOAD();
    (void)sub32(eax, ebx, &f);
    goto L_282CDDA;
L_282CD4D:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(eax + esi));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    if (!f.zf) goto L_282CD6F;
    goto L_282CD58;
L_282CD58:
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if (!f.cf) goto L_282CDE2;
    goto L_282CD61;
L_282CD61:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_282CDE2;
    goto L_282CD66;
L_282CD66:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    goto L_282CDAA;
L_282CD6F:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_282CD8B;
    goto L_282CD75;
L_282CD75:
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if (!f.cf) goto L_282CDE2;
    goto L_282CD7A;
L_282CD7A:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x5Fu, &f);
    if (f.zf) goto L_282CDE2;
    goto L_282CD7F;
L_282CD7F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    goto L_282CDA9;
L_282CD8B:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_282CDE2;
    goto L_282CD91;
L_282CD91:
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (!f.cf) goto L_282CDE2;
    goto L_282CD96;
L_282CD96:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_282CD9F;
    goto L_282CD9A;
L_282CD9A:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x2Cu, &f);
    if (!f.zf) goto L_282CDE2;
    goto L_282CD9F;
L_282CD9F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFFFFFF80u, &f));
L_282CDA9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_282CDAA:
    esp -= 4; M32(esp) = 0x282CDAFu; SPILL(); f_2838EE6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282CDEA;
    goto L_282CDB6;
L_282CDB6:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x2Cu, &f);
    if (f.zf) goto L_282CCFC;
    goto L_282CDBF;
L_282CDBF:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_282CCFC;
    goto L_282CDC7;
L_282CDC7:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xCu)), &f));
    esi = (uint32_t)((uint32_t)(edi + 0x1u));
    { uint32_t v_ = 0x2848D90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CDD8u; SPILL(); f_2838EA0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
L_282CDDA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_282CD4D;
    goto L_282CDE2;
L_282CDE2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_282CDE5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_282CDEA:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_282CD33;
}

void f_282CDF6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282CDF6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CE0Cu; SPILL(); f_2830437(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282CE56;
    goto L_282CE15;
L_282CE15:
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_282CE32;
    goto L_282CE1C;
L_282CE1C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2848D94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CE2Fu; SPILL(); f_282CC96(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_282CE32:
    eax = (uint32_t)((uint32_t)(esi + 0x80u));
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_282CE54;
    goto L_282CE3E;
L_282CE3E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2843610u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CE51u; SPILL(); f_282CC96(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_282CE54:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_282CE56:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CE60u; SPILL(); f_282B21C(c); RELOAD();
    SPILL(); rt_int3(c, 0x282CE60u);
    { SPILL(); f_282CE61(c); return; }
}

void f_282CE61(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282CE61:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = 0x355u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x282CE7Au; SPILL(); f_280A920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282CFC3;
    goto L_282CE86;
L_282CE86:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x4u));
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x58u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x351u);
    { uint32_t v_ = 0x2848D98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2848CD4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CEABu; SPILL(); f_282CC96(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x58u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2848CD4u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_282CEBB:
    { uint32_t v_ = 0x284360Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CEC7u; SPILL(); f_2838E2E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282CF68;
    goto L_282CED2;
L_282CED2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    { uint32_t v_ = TL32((uint32_t)(ecx)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CEE4u; SPILL(); f_282DBC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282CEEE;
    goto L_282CEEA;
L_282CEEA:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint32_t)0x0u), &f));
L_282CEEE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x2848D98u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CF0Du; SPILL(); f_282CC96(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x2848D04u, &f);
    if ((f.sf != f.of)) goto L_282CEBB;
    goto L_282CF19;
L_282CF19:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_282CF74;
    goto L_282CF1F;
L_282CF1F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    ebx = (uint32_t)(TL32((uint32_t)(0x28431ACu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282CF3C;
    goto L_282CF2C;
L_282CF2C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x282CF2Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282CF3C;
    goto L_282CF33;
L_282CF33:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CF3Bu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282CF3C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282CF53;
    goto L_282CF43;
L_282CF43:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x282CF46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282CF53;
    goto L_282CF4A;
L_282CF4A:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x54u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CF52u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282CF53:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x54u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4Cu)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(edi));
    eax = (uint32_t)(edi);
    goto L_282CFC2;
L_282CF68:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CF74u; SPILL(); f_282B21C(c); RELOAD();
L_282CF74:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CF7Cu; SPILL(); f_280A8D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    edi = (uint32_t)(TL32((uint32_t)(0x28431ACu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_282CF9C;
    goto L_282CF8C;
L_282CF8C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x282CF8Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282CF9C;
    goto L_282CF93;
L_282CF93:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CF9Bu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282CF9C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_282CFB3;
    goto L_282CFA3;
L_282CFA3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x282CFA6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282CFB3;
    goto L_282CFAA;
L_282CFAA:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x54u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282CFB2u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282CFB3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(ebx));
L_282CFC2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_282CFC3:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_282CFC6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282CFC6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xB4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x282D001u; SPILL(); f_28355C9(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(eax + 0xC4u));
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0xC8u));
    ebx = (uint32_t)((uint32_t)(eax + 0xBCu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x14Bu, &f));
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_282D1D6;
    goto L_282D032;
L_282D032:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF64u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_282D1D6;
    goto L_282D03F;
L_282D03F:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_282D1D6;
    goto L_282D049;
L_282D049:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x43u, &f);
    if (!f.zf) goto L_282D0A1;
    goto L_282D04E;
L_282D04E:
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_282D0A1;
    goto L_282D054;
L_282D054:
    { uint32_t v_ = 0x2848D9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF64u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D067u; SPILL(); f_2830437(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282D095;
    goto L_282D06E;
L_282D06E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_282D07D;
    goto L_282D072;
L_282D072:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(edi + 0x2u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(edi + 0x4u), (uint16_t)(((uint16_t)eax)));
L_282D07D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282D08A;
    goto L_282D087;
L_282D087:
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
L_282D08A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    goto L_282D1D8;
L_282D095:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_282D09C:
    esp -= 4; M32(esp) = 0x282D0A1u; SPILL(); f_282B21C(c); RELOAD();
L_282D0A1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D0A7u; SPILL(); f_282EC90(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x83u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_282D0E3;
    goto L_282D0B7;
L_282D0B7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D0C3u; SPILL(); f_282DBC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282D170;
    goto L_282D0CD;
L_282D0CD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF58u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D0D9u; SPILL(); f_282DBC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282D170;
    goto L_282D0E3;
L_282D0E3:
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D0F7u; SPILL(); f_282CCD7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282D1D6;
    goto L_282D101;
L_282D101:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D10Fu; SPILL(); f_2839528(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282D1D6;
    goto L_282D11A;
L_282D11A:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF54u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D139u; SPILL(); f_282CDF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282D14B;
    goto L_282D141;
L_282D141:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF50u)));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_282D156;
    goto L_282D14B;
L_282D14B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    esi = (uint32_t)((uint32_t)0x2843584u);
L_282D156:
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF58u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D165u; SPILL(); f_2838EE6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282D095;
    goto L_282D170;
L_282D170:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF5Cu)), esi, &f);
    if (f.zf) goto L_282D18B;
    goto L_282D17A;
L_282D17A:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF5Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D188u; SPILL(); f_282A6D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_282D18B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF60u)), esi, &f);
    if (f.zf) goto L_282D1A9;
    goto L_282D193;
L_282D193:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF54u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF60u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D1A6u; SPILL(); f_282A6D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_282D1A9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF64u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D1BDu; SPILL(); f_2830437(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282D1CC;
    goto L_282D1C4;
L_282D1C4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    goto L_282D1D8;
L_282D1CC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_282D09C;
L_282D1D6:
    eax = (uint32_t)(logic32(0, &f));
L_282D1D8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x282D1E5u; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_282D1E7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282D1E7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1C8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE70u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE68u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x282D214u; SPILL(); f_28355C9(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x83u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D23Cu; SPILL(); f_282CFC6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282D253;
    goto L_282D243;
L_282D243:
    eax = (uint32_t)(logic32(0, &f));
L_282D245:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x282D251u; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_282D253:
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x48u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D267u; SPILL(); f_282DBC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282D272;
    goto L_282D26D;
L_282D26D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x48u)));
    goto L_282D245;
L_282D272:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D27Eu; SPILL(); f_282EC90(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x282D28Du; SPILL(); f_280A920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282D243;
    goto L_282D299;
L_282D299:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x48u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
    M32((uint32_t)(ebp + 0xFFFFFE68u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + ecx*4 + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFE58u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ecx + 0x6u));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x6u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D2D7u; SPILL(); f_282A6D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFCu, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D300u; SPILL(); f_2830437(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282D514;
    goto L_282D30B;
L_282D30B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE58u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx + 0x48u), (uint32_t)(eax));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFE50u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE64u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D33Au; SPILL(); f_282A6D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE70u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_282D463;
    goto L_282D34A;
L_282D34A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)) & (uint32_t)0x0u), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1F4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1F0u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0x1D0u));
L_282D372:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (f.zf) goto L_282D3AF;
    goto L_282D379;
L_282D379:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE40u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE74u)), (uint32_t)0x5u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_282D372;
    goto L_282D3AD;
L_282D3AD:
    goto L_282D3DC;
L_282D3AF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282D3DC;
    goto L_282D3B9;
L_282D3B9:
    eax = (uint32_t)((uint32_t)(edi + eax*8 + 0x1D0u));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edi + 0x1D0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edi + 0x1D4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_282D3DC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE74u)), (uint32_t)0x5u, &f);
    if (!f.zf) goto L_282D457;
    goto L_282D3E5;
L_282D3E5:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE78u));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2848D10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D404u; SPILL(); f_283AD54(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282D447;
    goto L_282D40B;
L_282D40B:
    eax = (uint32_t)(logic32(0, &f));
L_282D40D:
    ecx = (uint32_t)((uint32_t)0x1FFu);
    M16((uint32_t)(ebp + eax*2 + 0xFFFFFE78u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFE78u)) & ((uint16_t)ecx)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x7Fu, &f);
    if (f.cf) goto L_282D40D;
    goto L_282D420;
L_282D420:
    { uint32_t v_ = 0xFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x28550E0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D437u; SPILL(); f_2839719(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x1D4u), (uint32_t)(eax));
    goto L_282D44E;
L_282D447:
    TS32((uint32_t)(edi + 0x1D4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x1D4u)) & (uint32_t)0x0u), &f)));
L_282D44E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edi + 0x1D0u), (uint32_t)(eax));
L_282D457:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1D4u)));
    TS32((uint32_t)(esi + 0xA8u), (uint32_t)(eax));
L_282D463:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE70u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_282D475;
    goto L_282D46C;
L_282D46C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
L_282D475:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2848CD0u)); esp -= 4; M32(esp) = 0x282D485u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282D4BB;
    goto L_282D48A;
L_282D48A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE68u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE6Cu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x48u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x282D49Eu; SPILL(); f_280A8D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE48u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE58u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE4Cu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    goto L_282D243;
L_282D4BB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE68u)), (uint32_t)0x2855CC4u, &f);
    if (f.zf) goto L_282D4F5;
    goto L_282D4C7;
L_282D4C7:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + edi*8)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431ACu)); esp -= 4; M32(esp) = 0x282D4DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282D4F5;
    goto L_282D4DF;
L_282D4DF:
    { uint32_t v_ = TL32((uint32_t)(esi + edi*8)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D4E7u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x54u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D4EFu; SPILL(); f_280A8D0(c); RELOAD();
    TS32((uint32_t)(ebx + 0x4Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282D4F5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + ecx*8), (uint32_t)(eax));
    goto L_282D26D;
L_282D514:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D520u; SPILL(); f_282B21C(c); RELOAD();
    SPILL(); rt_int3(c, 0x282D520u);
    { SPILL(); f_282D521(c); return; }
}

void f_282D521(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282D521:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x98u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(esi);
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_282D565;
    goto L_282D54A;
L_282D54A:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_282D55A;
    goto L_282D54E;
L_282D54E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D554u; SPILL(); f_282D1E7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_282D72E;
L_282D55A:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*8 + 0x48u)));
    goto L_282D72E;
L_282D565:
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)(ebx);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_282D729;
    goto L_282D57D;
L_282D57D:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x4Cu, &f);
    if (!f.zf) goto L_282D6B6;
    goto L_282D586;
L_282D586:
    (void)sub8(TL8((uint32_t)(eax + 0x1u)), (uint8_t)0x43u, &f);
    if (!f.zf) goto L_282D6B6;
    goto L_282D590;
L_282D590:
    (void)sub8(TL8((uint32_t)(eax + 0x2u)), (uint8_t)0x5Fu, &f);
    if (!f.zf) goto L_282D6B6;
    goto L_282D59A;
L_282D59A:
    edi = (uint32_t)(eax);
L_282D59C:
    { uint32_t v_ = 0x2848DA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D5A7u; SPILL(); f_283ADA0(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_282D6B2;
    goto L_282D5B3;
L_282D5B3:
    eax = (uint32_t)(sub32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)(eax);
    if (f.zf) goto L_282D6B2;
    goto L_282D5C1;
L_282D5C1:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x3Bu, &f);
    if (f.zf) goto L_282D6B2;
    goto L_282D5CA;
L_282D5CA:
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)((uint32_t)0x2848CD4u);
    goto L_282D5E1;
L_282D5DB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF70u)));
L_282D5E1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D5EAu; SPILL(); f_282B3D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282D601;
    goto L_282D5F1;
L_282D5F1:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D5F8u; SPILL(); f_282EC90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF70u)), eax, &f);
    if (f.zf) goto L_282D612;
    goto L_282D601;
L_282D601:
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF6Cu)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    (void)sub32(esi, (uint32_t)0x2848D04u, &f);
    if ((f.zf || f.sf != f.of)) goto L_282D5DB;
    goto L_282D612;
L_282D612:
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = 0x284360Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D61Eu; SPILL(); f_2838EA0(c); RELOAD();
    edi = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_282D631;
    goto L_282D628;
L_282D628:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x3Bu, &f);
    if (!f.zf) goto L_282D6B2;
    goto L_282D631;
L_282D631:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF6Cu)), (uint32_t)0x5u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_282D67E;
    goto L_282D63A;
L_282D63A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = 0x83u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D64Du; SPILL(); f_2838EE6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282D6A8;
    goto L_282D654;
L_282D654:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    M8((uint32_t)(ebp + edi + 0xFFFFFF78u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D673u; SPILL(); f_282D1E7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282D67E;
    goto L_282D678;
L_282D678:
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF74u)), &f));
L_282D67E:
    edi = (uint32_t)(add32(edi, ebx, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282D68F;
    goto L_282D685;
L_282D685:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_282D59C;
    goto L_282D68F;
L_282D68F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF74u)), eax, &f);
    if (f.zf) goto L_282D72E;
    goto L_282D69D;
L_282D69D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    goto L_282D729;
L_282D6A8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D6B2u; SPILL(); f_282B21C(c); RELOAD();
L_282D6B2:
    eax = (uint32_t)(logic32(0, &f));
    goto L_282D72E;
L_282D6B6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x83u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D6CBu; SPILL(); f_282CFC6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_282D72E;
    goto L_282D6D2;
L_282D6D2:
    edi = (uint32_t)((uint32_t)(esi + 0x48u));
L_282D6D5:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_282D70E;
    goto L_282D6D9;
L_282D6D9:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D6E7u; SPILL(); f_282DBC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282D708;
    goto L_282D6ED;
L_282D6ED:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x282D6FBu; SPILL(); f_282D1E7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282D708;
    goto L_282D700;
L_282D700:
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF70u)) & eax), &f));
    goto L_282D70E;
L_282D708:
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF74u)), &f));
L_282D70E:
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(ebx, (uint32_t)0x5u, &f);
    if ((f.zf || f.sf != f.of)) goto L_282D6D5;
    goto L_282D717;
L_282D717:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF70u)), eax, &f);
    if (!f.zf) goto L_282D729;
    goto L_282D721;
L_282D721:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF74u)), eax, &f);
    if (f.zf) goto L_282D72E;
    goto L_282D729;
L_282D729:
    esp -= 4; M32(esp) = 0x282D72Eu; SPILL(); f_282CE61(c); RELOAD();
L_282D72E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x282D73Bu; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_282D73D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282D73D:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2850030u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D749u; SPILL(); f_2830730(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), (uint32_t)0x5u, &f);
    if ((f.cf || f.zf)) goto L_282D76A;
    goto L_282D753;
L_282D753:
    esp -= 4; M32(esp) = 0x282D758u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x282D763u; SPILL(); f_282B26E(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_282D8A3;
L_282D76A:
    esp -= 4; M32(esp) = 0x282D76Fu; SPILL(); f_28355C9(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x282D779u; SPILL(); f_28353A0(c); RELOAD();
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x70u)) | (uint32_t)0x10u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D78Fu; SPILL(); f_280A940(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_282D894;
    goto L_282D79E;
L_282D79E:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D7A5u; SPILL(); f_28306F4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x282D7B3u; SPILL(); f_282CC6D(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x282D7BCu; SPILL(); f_282D86F(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x282D7C9u; SPILL(); f_282D521(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282D886;
    goto L_282D7D5;
L_282D7D5:
    (void)sub32(TL32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_282D7F4;
    goto L_282D7DB;
L_282D7DB:
    { uint32_t v_ = 0x2855CC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D7E8u; SPILL(); f_282DBC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282D7F4;
    goto L_282D7EE;
L_282D7EE:
    TS32((uint32_t)(0x285ADE8u), (uint32_t)(edi));
L_282D7F4:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D7FBu; SPILL(); f_28306F4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x2u));
    edi = (uint32_t)((uint32_t)(esi + 0x6Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D80Du; SPILL(); f_2835353(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D813u; SPILL(); f_283516F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x70u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_282D85B;
    goto L_282D81C;
L_282D81C:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2855CC0u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_282D85B;
    goto L_282D825;
L_282D825:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2855F08u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D831u; SPILL(); f_2835353(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(0x2855F08u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    TS32((uint32_t)(0x2855F98u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    TS32((uint32_t)(0x2855F2Cu), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    TS32((uint32_t)(0x2855F34u), (uint32_t)(eax));
L_282D85B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x282D864u; SPILL(); f_282D87B(c); RELOAD();
    goto L_282D894;
L_282D886:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D88Cu; SPILL(); f_283516F(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D892u; SPILL(); f_2835208(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282D894:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x282D8A0u; SPILL(); f_282D8AC(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_282D8A3:
    esp -= 4; M32(esp) = 0x282D8A8u; SPILL(); f_2830775(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_282D866(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282D866:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D876u; SPILL(); f_283061B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282D86F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282D86F:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D876u; SPILL(); f_283061B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282D878(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282D878:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D882u; SPILL(); f_283061B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282D87B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282D87B:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282D882u; SPILL(); f_283061B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282D884(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282D884:
    goto L_282D894;
L_282D894:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x282D8A0u; SPILL(); f_282D8AC(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp -= 4; M32(esp) = 0x282D8A8u; SPILL(); f_2830775(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_282D8A9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282D8A9:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x70u)) & (uint32_t)0xFFFFFFEFu), &f)));
    esp += 4; SPILL(); return;
}

void f_282D8AC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282D8AC:
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x70u)) & (uint32_t)0xFFFFFFEFu), &f)));
    esp += 4; SPILL(); return;
}

void f_282D8C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282D8C0:
    (void)sub32(TL32((uint32_t)(0x285BB60u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_282D954;
    goto L_282D8CD;
L_282D8CD:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F80u), &f));
    (void)sub32(eax, (uint32_t)0x1F80u, &f);
    if (!f.zf) goto L_282D8F4;
    goto L_282D8E5;
L_282D8E5:
    M16((uint32_t)(esp)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7Fu), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7Fu, &f);
L_282D8F4:
    esp = (uint32_t)((uint32_t)(esp + 0x8u));
    if (!f.zf) goto L_282D954;
    goto L_282D8FA;
L_282D8FA:
    { SPILL(); f_283ADF9(c); return; }
L_282D954:
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    esp -= 4; M32(esp) = 0x282D95Du; SPILL(); f_283BDB5(c); RELOAD();
    ecx = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp)) = c->fpu_cw;
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_282D971;
    goto L_282D96C;
L_282D96C:
    esp -= 4; M32(esp) = 0x282D971u; SPILL(); f_283BD85(c); RELOAD();
L_282D971:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FF00000u), &f));
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    (void)sub32(ecx, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_282DA24;
    goto L_282D987;
L_282D987:
    esp -= 4; M32(esp) = 0x282D98Cu; SPILL(); f_283BDB5(c); RELOAD();
    if (f.zf) goto L_282DA20;
    goto L_282D992;
L_282D992:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f);
    if (f.zf) goto L_282DA93;
    goto L_282D99D;
L_282D99D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f));
    if (!f.zf) goto L_282DAFD;
    goto L_282D9AA;
L_282D9AA:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp -= 4; M32(esp) = 0x282D9B1u; SPILL(); f_283BD70(c); RELOAD();
    (void)sub8(((uint8_t)ecx), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_282D9B8;
    goto L_282D9B6;
L_282D9B6:
    ST(0) = -ST(0);
L_282D9B8:
    (void)sub32(TL32((uint32_t)(0x285ADCCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_283BE0E;
    goto L_282D9C5;
L_282D9C5:
    ecx = (uint32_t)((uint32_t)(0x28550F8u));
    edx = (uint32_t)((uint32_t)0x1Du);
    goto L_283BE59;
L_282D9D5:
    (void)sub32(TL32((uint32_t)(0x285ADCCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_283BE0E;
    goto L_282D9E2;
L_282D9E2:
    ecx = (uint32_t)((uint32_t)(0x28550F8u));
    edx = (uint32_t)((uint32_t)0x1Du);
    esp -= 4; M32(esp) = 0x282D9F2u; SPILL(); f_283BD10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_282D9F4:
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x282D9FDu; SPILL(); f_283BDB5(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x16u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_282DA07;
    goto L_282DA04;
L_282DA04:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_282DA3A;
L_282DA07:
    ST(1) = ST(1) + ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_282D9D5;
L_282DA10:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0xEu)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_282DA07;
    goto L_282DA17;
L_282DA17:
    ST(1) = ST(1) + ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0x7u);
    goto L_282D9D5;
L_282DA20:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_282DA3A;
L_282DA24:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(esp + 0x10u))), &f));
    if (!f.zf) goto L_282D9F4;
    goto L_282DA31;
L_282DA31:
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x282DA3Au; SPILL(); f_283BDB5(c); RELOAD();
L_282DA3A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (!f.zf) goto L_282DA58;
    goto L_282DA52;
L_282DA52:
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(esp + 0x8u))), &f));
    if (!f.zf) goto L_282DA10;
    goto L_282DA58;
L_282DA58:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_282DA17;
    goto L_282DA5C;
L_282DA5C:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    ecx = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpu_env(c, (uint32_t)(ecx + 0x8u), 2);
    esp -= 4; M32(esp) = 0x282DA75u; SPILL(); f_283BF66(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fpu_env(c, (uint32_t)(ecx + 0x8u), 3);
    fpush(c, MF64((uint32_t)(ecx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x74u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283BE0E;
    goto L_282DA89;
L_282DA89:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_282D9D5;
L_282DA93:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(esp + 0x8u))), &f));
    if (!f.zf) goto L_282D99D;
    goto L_282DAA6;
L_282DAA6:
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(esp + 0x10u))), &f));
    if (f.zf) goto L_282DAF4;
    goto L_282DAB7;
L_282DAB7:
    esp -= 4; M32(esp) = 0x282DABCu; SPILL(); f_282DB22(c); RELOAD();
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(esp + 0xFu))) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shr8(((uint8_t)(ecx >> 8)), (uint8_t)0x7u, &f)) << 8);
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x17u)) & (uint32_t)0x80u), &f);
    if (f.zf) goto L_282DAE3;
    goto L_282DACD;
L_282DACD:
    fpush(c, f80_load((uint32_t)(0x284E6C0u)));
    (void)logic8((uint8_t)(((uint8_t)(ecx >> 8)) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_282DAD9;
    goto L_282DAD7;
L_282DAD7:
    ST(0) = -ST(0);
L_282DAD9:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_282D9D5;
L_282DAE3:
    fpush(c, 0.0);
    (void)logic8((uint8_t)(((uint8_t)(ecx >> 8)) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_283BE0E;
    goto L_282DAED;
L_282DAED:
    ST(0) = -ST(0);
    goto L_283BE0E;
L_282DAF4:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    goto L_283BE0E;
L_282DAFD:
    { double v_ = ST(1); fpush(c, v_); }
    esp -= 4; M32(esp) = 0x282DB04u; SPILL(); f_282DB22(c); RELOAD();
    ST(0) = -ST(0);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_282D9AA;
    goto L_282DB0E;
L_282DB0E:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x284E720u)));
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_282D9D5;
L_283BE0E:
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_283BE19;
    goto L_283BE16;
L_283BE16:
    c->fpu_cw = M16((uint32_t)(esp));
L_283BE19:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_283BE59:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    if (f.zf) goto L_283BEAA;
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
L_283BEAA:
    fpush(c, MF64((uint32_t)(0x284E77Cu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x284E76Cu))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    eax = (uint32_t)((uint32_t)0x4u);
    if (!f.cf) goto L_283BE92;
    goto L_283BECB;
L_283BECB:
    ST(0) = ST(0) * MF64((uint32_t)(0x284E78Cu));
    goto L_283BE92;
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

void f_282D900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282D900:
    (void)sub32(TL32((uint32_t)(0x285BB60u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_282D93B;
    goto L_282D909;
L_282D909:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F80u), &f));
    (void)sub32(eax, (uint32_t)0x1F80u, &f);
    if (!f.zf) goto L_282D930;
    goto L_282D921;
L_282D921:
    M16((uint32_t)(esp)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7Fu), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7Fu, &f);
L_282D930:
    esp = (uint32_t)((uint32_t)(esp + 0x8u));
    if (!f.zf) goto L_282D93B;
    goto L_282D936;
L_282D936:
    goto L_283ADE0;
L_282D93B:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    MF64((uint32_t)(esp + 0x8u)) = ST(0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esp -= 4; M32(esp) = 0x282D950u; SPILL(); f_282D95D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 4; SPILL(); return;
L_283ADE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x283ADF7u; SPILL(); f_283ADF9(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_282D95D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282D95D:
    ecx = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp)) = c->fpu_cw;
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_282D971;
    goto L_282D96C;
L_282D96C:
    esp -= 4; M32(esp) = 0x282D971u; SPILL(); f_283BD85(c); RELOAD();
L_282D971:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FF00000u), &f));
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    (void)sub32(ecx, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_282DA24;
    goto L_282D987;
L_282D987:
    esp -= 4; M32(esp) = 0x282D98Cu; SPILL(); f_283BDB5(c); RELOAD();
    if (f.zf) goto L_282DA20;
    goto L_282D992;
L_282D992:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f);
    if (f.zf) goto L_282DA93;
    goto L_282D99D;
L_282D99D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f));
    if (!f.zf) goto L_282DAFD;
    goto L_282D9AA;
L_282D9AA:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp -= 4; M32(esp) = 0x282D9B1u; SPILL(); f_283BD70(c); RELOAD();
    (void)sub8(((uint8_t)ecx), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_282D9B8;
    goto L_282D9B6;
L_282D9B6:
    ST(0) = -ST(0);
L_282D9B8:
    (void)sub32(TL32((uint32_t)(0x285ADCCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_283BE0E;
    goto L_282D9C5;
L_282D9C5:
    ecx = (uint32_t)((uint32_t)(0x28550F8u));
    edx = (uint32_t)((uint32_t)0x1Du);
    goto L_283BE59;
L_282D9D5:
    (void)sub32(TL32((uint32_t)(0x285ADCCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_283BE0E;
    goto L_282D9E2;
L_282D9E2:
    ecx = (uint32_t)((uint32_t)(0x28550F8u));
    edx = (uint32_t)((uint32_t)0x1Du);
    esp -= 4; M32(esp) = 0x282D9F2u; SPILL(); f_283BD10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_282D9F4:
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x282D9FDu; SPILL(); f_283BDB5(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x16u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_282DA07;
    goto L_282DA04;
L_282DA04:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_282DA3A;
L_282DA07:
    ST(1) = ST(1) + ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_282D9D5;
L_282DA10:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0xEu)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_282DA07;
    goto L_282DA17;
L_282DA17:
    ST(1) = ST(1) + ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0x7u);
    goto L_282D9D5;
L_282DA20:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_282DA3A;
L_282DA24:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(esp + 0x10u))), &f));
    if (!f.zf) goto L_282D9F4;
    goto L_282DA31;
L_282DA31:
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x282DA3Au; SPILL(); f_283BDB5(c); RELOAD();
L_282DA3A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (!f.zf) goto L_282DA58;
    goto L_282DA52;
L_282DA52:
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(esp + 0x8u))), &f));
    if (!f.zf) goto L_282DA10;
    goto L_282DA58;
L_282DA58:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_282DA17;
    goto L_282DA5C;
L_282DA5C:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    ecx = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpu_env(c, (uint32_t)(ecx + 0x8u), 2);
    esp -= 4; M32(esp) = 0x282DA75u; SPILL(); f_283BF66(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fpu_env(c, (uint32_t)(ecx + 0x8u), 3);
    fpush(c, MF64((uint32_t)(ecx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x74u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283BE0E;
    goto L_282DA89;
L_282DA89:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_282D9D5;
L_282DA93:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(esp + 0x8u))), &f));
    if (!f.zf) goto L_282D99D;
    goto L_282DAA6;
L_282DAA6:
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(esp + 0x10u))), &f));
    if (f.zf) goto L_282DAF4;
    goto L_282DAB7;
L_282DAB7:
    esp -= 4; M32(esp) = 0x282DABCu; SPILL(); f_282DB22(c); RELOAD();
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(esp + 0xFu))) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shr8(((uint8_t)(ecx >> 8)), (uint8_t)0x7u, &f)) << 8);
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x17u)) & (uint32_t)0x80u), &f);
    if (f.zf) goto L_282DAE3;
    goto L_282DACD;
L_282DACD:
    fpush(c, f80_load((uint32_t)(0x284E6C0u)));
    (void)logic8((uint8_t)(((uint8_t)(ecx >> 8)) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_282DAD9;
    goto L_282DAD7;
L_282DAD7:
    ST(0) = -ST(0);
L_282DAD9:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_282D9D5;
L_282DAE3:
    fpush(c, 0.0);
    (void)logic8((uint8_t)(((uint8_t)(ecx >> 8)) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_283BE0E;
    goto L_282DAED;
L_282DAED:
    ST(0) = -ST(0);
    goto L_283BE0E;
L_282DAF4:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    goto L_283BE0E;
L_282DAFD:
    { double v_ = ST(1); fpush(c, v_); }
    esp -= 4; M32(esp) = 0x282DB04u; SPILL(); f_282DB22(c); RELOAD();
    ST(0) = -ST(0);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_282D9AA;
    goto L_282DB0E;
L_282DB0E:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x284E720u)));
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_282D9D5;
L_283BE0E:
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_283BE19;
    goto L_283BE16;
L_283BE16:
    c->fpu_cw = M16((uint32_t)(esp));
L_283BE19:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_283BE59:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    if (f.zf) goto L_283BEAA;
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
L_283BEAA:
    fpush(c, MF64((uint32_t)(0x284E77Cu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x284E76Cu))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    eax = (uint32_t)((uint32_t)0x4u);
    if (!f.cf) goto L_283BE92;
    goto L_283BECB;
L_283BECB:
    ST(0) = ST(0) * MF64((uint32_t)(0x284E78Cu));
    goto L_283BE92;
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

void f_282DB22(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282DB22:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x0u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.zf) goto L_282DB47;
    goto L_282DB30;
L_282DB30:
    ST(0) = ST(0) * MF64((uint32_t)(0x28550F0u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)ecx), &f));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.zf) goto L_282DB46;
    goto L_282DB44;
L_282DB44:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)ecx), &f));
L_282DB46:
    esp += 4; SPILL(); return;
L_282DB47:
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_282DB4A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282DB4A:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2850068u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DB56u; SPILL(); f_2830730(c); RELOAD();
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DB5Du; SPILL(); f_28306F4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_282DB9B;
    goto L_282DB6C;
L_282DB6C:
    eax = (uint32_t)(TL32((uint32_t)(0x285ADF0u)));
    edx = (uint32_t)((uint32_t)0x285ADECu);
L_282DB76:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282DB8E;
    goto L_282DB7D;
L_282DB7D:
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (!f.zf) goto L_282DBAD;
    goto L_282DB81;
L_282DB81:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DB8Du; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282DB8E:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DB96u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
L_282DB9B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x282DBA7u; SPILL(); f_282DBB1(c); RELOAD();
    esp -= 4; M32(esp) = 0x282DBACu; SPILL(); f_2830775(c); RELOAD();
    esp += 4; SPILL(); return;
L_282DBAD:
    edx = (uint32_t)(eax);
    goto L_282DB76;
}

void f_282DBB1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282DBB1:
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DBB8u; SPILL(); f_283061B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282DBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282DBC0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_282DC0C;
    goto L_282DBD0;
L_282DBD0:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_282DC04;
    goto L_282DBD6;
L_282DBD6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_282DC00;
    goto L_282DBDA;
L_282DBDA:
    (void)sub8(((uint8_t)(eax >> 8)), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_282DC04;
    goto L_282DBDF;
L_282DBDF:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    if (f.zf) goto L_282DC00;
    goto L_282DBE3;
L_282DBE3:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x2u)), &f);
    if (!f.zf) goto L_282DC04;
    goto L_282DBEB;
L_282DBEB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_282DC00;
    goto L_282DBEF;
L_282DBEF:
    (void)sub8(((uint8_t)(eax >> 8)), TL8((uint32_t)(ecx + 0x3u)), &f);
    if (!f.zf) goto L_282DC04;
    goto L_282DBF4;
L_282DBF4:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    if (!f.zf) goto L_282DBD0;
    goto L_282DBFE;
L_282DBFE:
    edi = (uint32_t)(edi);
L_282DC00:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_282DC04:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    esp += 4; SPILL(); return;
L_282DC0C:
    (void)logic32((uint32_t)(edx & (uint32_t)0x1u), &f);
    if (f.zf) goto L_282DC2C;
    goto L_282DC14;
L_282DC14:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_282DC04;
    goto L_282DC1D;
L_282DC1D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_282DC00;
    goto L_282DC24;
L_282DC24:
    (void)logic32((uint32_t)(edx & (uint32_t)0x2u), &f);
    if (f.zf) goto L_282DBD0;
    goto L_282DC2C;
L_282DC2C:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_282DC04;
    goto L_282DC36;
L_282DC36:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_282DC00;
    goto L_282DC3A;
L_282DC3A:
    (void)sub8(((uint8_t)(eax >> 8)), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_282DC04;
    goto L_282DC3F;
L_282DC3F:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    if (f.zf) goto L_282DC00;
    goto L_282DC43;
L_282DC43:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    goto L_282DBD0;
}

void f_282DC48(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282DC48:
    esp -= 4; M32(esp) = 0x282DC4Du; SPILL(); f_283C0E6(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282DC59;
    goto L_282DC51;
L_282DC51:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DC58u; SPILL(); f_283C0F3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282DC59:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2855100u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_282DC73;
    goto L_282DC62;
L_282DC62:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000015u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DC70u; SPILL(); f_282B0CC(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_282DC73:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DC7Au; SPILL(); f_2830100(c); RELOAD();
    SPILL(); rt_int3(c, 0x282DC7Au);
    { SPILL(); f_282DC7B(c); return; }
}

void f_282DC7B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282DC7B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(0x2855100u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xCu))), &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(0x2855100u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282DC9C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282DC9C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
L_282DCA3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax*8 + 0x2849628u)), &f);
    if (f.zf) goto L_282DCB9;
    goto L_282DCAF;
L_282DCAF:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x16u, &f);
    if (f.cf) goto L_282DCA3;
    goto L_282DCB5;
L_282DCB5:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_282DCB9:
    eax = (uint32_t)(TL32((uint32_t)(eax*8 + 0x284962Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282DCC2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282DCC2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1FCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DCE3u; SPILL(); f_282DC9C(c); RELOAD();
    edi = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFE04u)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_282DE62;
    goto L_282DCF6;
L_282DCF6:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DCFDu; SPILL(); f_283C544(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_282DE0E;
    goto L_282DD07;
L_282DD07:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DD0Eu; SPILL(); f_283C544(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282DD20;
    goto L_282DD13;
L_282DD13:
    (void)sub32(TL32((uint32_t)(0x285ADE4u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_282DE0E;
    goto L_282DD20;
L_282DD20:
    (void)sub32(esi, (uint32_t)0xFCu, &f);
    if (f.zf) goto L_282DE62;
    goto L_282DD2C;
L_282DD2C:
    { uint32_t v_ = 0x2849764u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x314u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x285ADF8u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DD41u; SPILL(); f_2835F6F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282DE04;
    goto L_282DD4C;
L_282DD4C:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x285AE2Au);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(0x285B032u), (uint16_t)(((uint16_t)eax)));
    { uint32_t t_ = TL32((uint32_t)(0x2843170u)); esp -= 4; M32(esp) = 0x282DD64u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)((uint32_t)0x2FBu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282DD8C;
    goto L_282DD6D;
L_282DD6D:
    { uint32_t v_ = 0x2849734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DD79u; SPILL(); f_2835F6F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282DD8C;
    goto L_282DD80;
L_282DD80:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_282DD87:
    esp -= 4; M32(esp) = 0x282DD8Cu; SPILL(); f_282B21C(c); RELOAD();
L_282DD8C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DD92u; SPILL(); f_282FE61(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x3Cu, &f);
    if ((f.cf || f.zf)) goto L_282DDC3;
    goto L_282DD99;
L_282DD99:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DD9Fu; SPILL(); f_282FE61(c); RELOAD();
    eax = (uint32_t)((uint32_t)(eax*2 + 0x285ADB4u));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    { uint32_t v_ = 0x284972Cu; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DDBCu; SPILL(); f_283C477(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282DD80;
    goto L_282DDC3;
L_282DDC3:
    { uint32_t v_ = 0x2849724u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x314u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DDD4u; SPILL(); f_283C402(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282DD80;
    goto L_282DDDB;
L_282DDDB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE04u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DDE8u; SPILL(); f_283C402(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282DD80;
    goto L_282DDEF;
L_282DDEF:
    { uint32_t v_ = 0x12010u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28496D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DDFFu; SPILL(); f_283C296(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_282DE62;
L_282DE04:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_282DD87;
L_282DE0E:
    { uint32_t v_ = 0xFFFFFFF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843174u)); esp -= 4; M32(esp) = 0x282DE16u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_282DE62;
    goto L_282DE1C;
L_282DE1C:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_282DE62;
    goto L_282DE21;
L_282DE21:
    eax = (uint32_t)(logic32(0, &f));
L_282DE23:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax*2)));
    M8((uint32_t)(ebp + eax + 0xFFFFFE08u)) = (uint8_t)(((uint8_t)ecx));
    (void)sub16(TL16((uint32_t)(edi + eax*2)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_282DE3B;
    goto L_282DE33;
L_282DE33:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x1F4u, &f);
    if (f.cf) goto L_282DE23;
    goto L_282DE3B;
L_282DE3B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE04u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE08u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x282DE52u; SPILL(); f_282EC90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE08u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431A4u)); esp -= 4; M32(esp) = 0x282DE62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_282DE62:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x282DE6Fu; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_282DE71(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282DE71:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DE78u; SPILL(); f_283C544(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_282DE93;
    goto L_282DE7E;
L_282DE7E:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DE85u; SPILL(); f_283C544(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282DEA9;
    goto L_282DE8A;
L_282DE8A:
    (void)sub32(TL32((uint32_t)(0x285ADE4u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_282DEA9;
    goto L_282DE93;
L_282DE93:
    { uint32_t v_ = 0xFCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DE9Du; SPILL(); f_282DCC2(c); RELOAD();
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DEA7u; SPILL(); f_282DCC2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282DEA9:
    esp += 4; SPILL(); return;
}

void f_282DEAA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282DEAA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x90u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x1u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(eax);
    if (!f.zf) goto L_282DFC7;
    goto L_282DED8;
L_282DED8:
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF74u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DEF9u; SPILL(); f_283C65D(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_282DF64;
    goto L_282DF02;
L_282DF02:
    { uint32_t t_ = TL32((uint32_t)(0x284320Cu)); esp -= 4; M32(esp) = 0x282DF08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if (!f.zf) goto L_282DF85;
    goto L_282DF0D;
L_282DF0D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF78u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DF20u; SPILL(); f_283C65D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282DF85;
    goto L_282DF2D;
L_282DF2D:
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DF35u; SPILL(); f_280A940(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_282DF85;
    goto L_282DF3D;
L_282DF3D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF70u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF78u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DF5Bu; SPILL(); f_283C65D(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_282DF7E;
    goto L_282DF64;
L_282DF64:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DF6Cu; SPILL(); f_280A940(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)(eax));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_282DF97;
    goto L_282DF76;
L_282DF76:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF74u)), edi, &f);
    if (f.zf) goto L_282DF85;
    goto L_282DF7E;
L_282DF7E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DF84u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282DF85:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_282DF88:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x282DF95u; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_282DF97:
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DFA3u; SPILL(); f_2838EE6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282DFBD;
    goto L_282DFAA;
L_282DFAA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF74u)), edi, &f);
    if (f.zf) goto L_282DFB9;
    goto L_282DFB2;
L_282DFB2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DFB8u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282DFB9:
    eax = (uint32_t)(logic32(0, &f));
    goto L_282DF88;
L_282DFBD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DFC7u; SPILL(); f_282B21C(c); RELOAD();
L_282DFC7:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_282E015;
    goto L_282DFCD;
L_282DFCD:
    esi = (uint32_t)(TL32((uint32_t)(0x284316Cu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x282DFE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_282E005;
    goto L_282DFE7;
L_282DFE7:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282DFEFu; SPILL(); f_280A940(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282E005;
    goto L_282DFF7;
L_282DFF7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x282E001u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282DFB9;
    goto L_282E005;
L_282E005:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E00Cu; SPILL(); f_280A8D0(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_282DF85;
L_282E015:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_282DF85;
    goto L_282E01F;
L_282E01F:
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20000000u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x284316Cu)); esp -= 4; M32(esp) = 0x282E041u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282DF85;
    goto L_282E049;
L_282E049:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFF78u)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    goto L_282DFB9;
}

void f_282E056(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282E056:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x285B420u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282E065(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282E065:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x282E079u; SPILL(); f_282B9C8(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E085u; SPILL(); f_282BF73(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x65u, &f);
    goto L_282E096;
L_282E08A:
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E094u; SPILL(); f_282C850(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
L_282E096:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_282E08A;
    goto L_282E099;
L_282E099:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E0A2u; SPILL(); f_282BF73(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (!f.zf) goto L_282E0AB;
    goto L_282E0A8;
L_282E0A8:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_282E0AB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(inc32(esi, &f));
L_282E0BD:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_282E0BD;
    goto L_282E0CA;
L_282E0CA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_282E0D7;
    goto L_282E0D0;
L_282E0D0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_282E0D7:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_282E0D9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282E0D9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x282E0EDu; SPILL(); f_282B9C8(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_282E10E;
    goto L_282E0F9;
L_282E0F9:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
L_282E103:
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    if (f.zf) goto L_282E10E;
    goto L_282E107;
L_282E107:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_282E103;
    goto L_282E10E;
L_282E10E:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_282E14B;
    goto L_282E115;
L_282E115:
    goto L_282E122;
L_282E117:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x65u, &f);
    if (f.zf) goto L_282E128;
    goto L_282E11C;
L_282E11C:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x45u, &f);
    if (f.zf) goto L_282E128;
    goto L_282E121;
L_282E121:
    eax = (uint32_t)(inc32(eax, &f));
L_282E122:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_282E117;
    goto L_282E128;
L_282E128:
    edx = (uint32_t)(eax);
L_282E12A:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_282E12A;
    goto L_282E130;
L_282E130:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(ecx)), &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_282E141;
    goto L_282E140;
L_282E140:
    eax = (uint32_t)(dec32(eax, &f));
L_282E141:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_282E141;
    goto L_282E14B;
L_282E14B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_282E159;
    goto L_282E152;
L_282E152:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_282E159:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_282E15B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282E15B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, 0.0);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fcompare(c, ST(0), MF64((uint32_t)(eax))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_282E173;
    goto L_282E16E;
L_282E16E:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_282E173:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282E177(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282E177:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_282E1A3;
    goto L_282E18A;
L_282E18A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E193u; SPILL(); f_283C697(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    goto L_282E1B4;
L_282E1A3:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E1ACu; SPILL(); f_283C73F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_282E1B4:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_282E1B9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282E1B9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E1CEu; SPILL(); f_282E177(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282E1D3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282E1D3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_282E1F0;
    goto L_282E1DC;
L_282E1DC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E1E2u; SPILL(); f_282EC90(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, edi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E1EDu; SPILL(); f_282A360(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_282E1F0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282E1F2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282E1F2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E201u; SPILL(); f_282E065(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282E205(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282E205:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E214u; SPILL(); f_282E0D9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282E218(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282E218:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x282E22Fu; SPILL(); f_282B9C8(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, ecx, &f);
    if (!f.zf) goto L_282E257;
    goto L_282E235;
L_282E235:
    esp -= 4; M32(esp) = 0x282E23Au; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_282E23C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x282E244u; SPILL(); f_282B26E(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282E251;
    goto L_282E24A;
L_282E24A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_282E251:
    eax = (uint32_t)(esi);
L_282E253:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_282E257:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_282E235;
    goto L_282E25C;
L_282E25C:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_282E266;
    goto L_282E261;
L_282E261:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    goto L_282E268;
L_282E266:
    eax = (uint32_t)(logic32(0, &f));
L_282E268:
    eax = (uint32_t)(add32(eax, (uint32_t)0x9u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_282E279;
    goto L_282E270;
L_282E270:
    esp -= 4; M32(esp) = 0x282E275u; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_282E23C;
L_282E279:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_282E29D;
    goto L_282E27F;
L_282E27F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edx)), (uint32_t)0x2Du, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    eax = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x282E29Du; SPILL(); f_282E1D3(c); RELOAD();
L_282E29D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Du, &f);
    esi = (uint32_t)(ebx);
    if (!f.zf) goto L_282E2AD;
    goto L_282E2A7;
L_282E2A7:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)((uint32_t)(ebx + 0x1u));
L_282E2AD:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_282E2C8;
    goto L_282E2B3;
L_282E2B3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    esi = (uint32_t)(inc32(esi, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
L_282E2C8:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_282E2E0;
    goto L_282E2DB;
L_282E2DB:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_282E2E5;
L_282E2E0:
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0x8u)), &f));
L_282E2E5:
    { uint32_t v_ = 0x2849798u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E2F1u; SPILL(); f_2830437(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282E36C;
    goto L_282E2F8;
L_282E2F8:
    ecx = (uint32_t)((uint32_t)(esi + 0x2u));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.zf) goto L_282E303;
    goto L_282E300;
L_282E300:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x45u));
L_282E303:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_282E33A;
    goto L_282E30B;
L_282E30B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.sf) goto L_282E317;
    goto L_282E311;
L_282E311:
    eax = (uint32_t)(neg32(eax, &f));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x2Du));
L_282E317:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((f.sf != f.of)) goto L_282E327;
    goto L_282E31C;
L_282E31C:
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x2u)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(edx);
L_282E327:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if ((f.sf != f.of)) goto L_282E337;
    goto L_282E32C;
L_282E32C:
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    TS8((uint32_t)(esi + 0x3u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x3u)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(edx);
L_282E337:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x4u)), ((uint8_t)eax), &f)));
L_282E33A:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x285BA78u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_282E358;
    goto L_282E344;
L_282E344:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_282E358;
    goto L_282E349;
L_282E349:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E355u; SPILL(); f_282A360(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_282E358:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282E365;
    goto L_282E35E;
L_282E35E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_282E365:
    eax = (uint32_t)(logic32(0, &f));
    goto L_282E253;
L_282E36C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E378u; SPILL(); f_282B21C(c); RELOAD();
    SPILL(); rt_int3(c, 0x282E378u);
    { SPILL(); f_282E379(c); return; }
}

void f_282E379(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282E379:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E3ADu; SPILL(); f_283C94D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_282E3C4;
    goto L_282E3B4;
L_282E3B4:
    esp -= 4; M32(esp) = 0x282E3B9u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x282E3C0u; SPILL(); f_282B26E(c); RELOAD();
    eax = (uint32_t)(ebx);
    goto L_282E431;
L_282E3C4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282E3B4;
    goto L_282E3CB;
L_282E3CB:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_282E3D4;
    goto L_282E3D0;
L_282E3D0:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    goto L_282E3E8;
L_282E3D4:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_282E3E8:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(add32(eax, edi, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E40Bu; SPILL(); f_283C7E7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282E417;
    goto L_282E412;
L_282E412:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    goto L_282E431;
L_282E417:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E42Eu; SPILL(); f_282E218(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_282E431:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x282E43Eu; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_282E440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282E440:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E45Bu; SPILL(); f_282E379(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282E460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282E460:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x3FFu);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x30u);
    esp -= 4; M32(esp) = 0x282E485u; SPILL(); f_282B9C8(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edi, &f);
    if ((f.sf == f.of)) goto L_282E48D;
    goto L_282E48A;
L_282E48A:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edi);
L_282E48D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_282E4B7;
    goto L_282E494;
L_282E494:
    esp -= 4; M32(esp) = 0x282E499u; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_282E49B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x282E4A3u; SPILL(); f_282B26E(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282E4B0;
    goto L_282E4A9;
L_282E4A9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_282E4B0:
    eax = (uint32_t)(esi);
    goto L_282E7D2;
L_282E4B7:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    if ((f.cf || f.zf)) goto L_282E494;
    goto L_282E4BC;
L_282E4BC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xBu, &f));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_282E4D3;
    goto L_282E4CA;
L_282E4CA:
    esp -= 4; M32(esp) = 0x282E4CFu; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_282E49B;
L_282E4D3:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)((uint32_t)0x7FFu);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_282E587;
    goto L_282E4F5;
L_282E4F5:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_282E587;
    goto L_282E4FD;
L_282E4FD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_282E509;
    goto L_282E505;
L_282E505:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    goto L_282E50C;
L_282E509:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
L_282E50C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E51Cu; SPILL(); f_282E440(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282E53C;
    goto L_282E523;
L_282E523:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x0u, &f);
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    if (f.zf) goto L_282E7D1;
    goto L_282E530;
L_282E530:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_282E7D1;
L_282E53C:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_282E545;
    goto L_282E541;
L_282E541:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)(inc32(esi, &f));
L_282E545:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xE0u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x78u, &f));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = 0x65u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E563u; SPILL(); f_282ADF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282E7C2;
    goto L_282E56D;
L_282E56D:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xE0u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x70u, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)((uint8_t)0x0u));
    goto L_282E7C2;
L_282E587:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    if (f.zf) goto L_282E596;
    goto L_282E592;
L_282E592:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)(inc32(esi, &f));
L_282E596:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xE0u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x78u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    ebx = (uint32_t)(sbb32(ebx, ebx, &f));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFE0u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FF00000u), &f));
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x27u, &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (!f.zf) goto L_282E5E9;
    goto L_282E5C5;
L_282E5C5:
    TS8((uint32_t)(esi + 0x2u), (uint8_t)((uint8_t)0x30u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFu), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (!f.zf) goto L_282E5E0;
    goto L_282E5DB;
L_282E5DB:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    goto L_282E5F0;
L_282E5E0:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x3FEu);
    goto L_282E5F0;
L_282E5E9:
    TS8((uint32_t)(esi + 0x2u), (uint8_t)((uint8_t)0x31u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
L_282E5F0:
    eax = (uint32_t)(esi);
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_282E5FF;
    goto L_282E5FB;
L_282E5FB:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    goto L_282E60E;
L_282E5FF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
L_282E60E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if ((!f.cf && !f.zf)) goto L_282E626;
    goto L_282E61E;
L_282E61E:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_282E6DA;
    goto L_282E626;
L_282E626:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xF0000u);
L_282E630:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_282E682;
    goto L_282E636;
L_282E636:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFu), &f));
    esp -= 4; M32(esp) = 0x282E650u; SPILL(); f_283CAC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)eax), (uint16_t)0x30u, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, (uint32_t)0x39u, &f);
    if ((f.cf || f.zf)) goto L_282E65E;
    goto L_282E65C;
L_282E65C:
    eax = (uint32_t)(add32(eax, ebx, &f));
L_282E65E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x4u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(shrd32(eax, ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x4u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x14u)), &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFCu)), (uint16_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if ((f.sf == f.of)) goto L_282E630;
    goto L_282E682;
L_282E682:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFCu)), (uint16_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_282E6DA;
    goto L_282E689;
L_282E689:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFu), &f));
    esp -= 4; M32(esp) = 0x282E6A3u; SPILL(); f_283CAC0(c); RELOAD();
    (void)sub16(((uint16_t)eax), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_282E6DA;
    goto L_282E6A9;
L_282E6A9:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_282E6AC:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x66u, &f);
    if (f.zf) goto L_282E6B8;
    goto L_282E6B3;
L_282E6B3:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x46u, &f);
    if (!f.zf) goto L_282E6BE;
    goto L_282E6B8;
L_282E6B8:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_282E6AC;
L_282E6BE:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_282E6D7;
    goto L_282E6C3;
L_282E6C3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x39u, &f);
    if (!f.zf) goto L_282E6D1;
    goto L_282E6CA;
L_282E6CA:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), (uint8_t)0x3Au, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    goto L_282E6DA;
L_282E6D1:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)ecx), &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    goto L_282E6DA;
L_282E6D7:
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(inc8(TL8((uint32_t)(eax + 0xFFFFFFFFu)), &f)));
L_282E6DA:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_282E6F1;
    goto L_282E6E0;
L_282E6E0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E6EBu; SPILL(); f_282AC30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x14u)), &f));
L_282E6F1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_282E6FB;
    goto L_282E6F9;
L_282E6F9:
    esi = (uint32_t)(eax);
L_282E6FB:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x34u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xE0u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x70u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0x282E716u; SPILL(); f_283CAC0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(sbb32(edx, ecx, &f));
    if (f.sf) goto L_282E737;
    goto L_282E728;
L_282E728:
    if ((!f.zf && f.sf == f.of)) goto L_282E72E;
    goto L_282E72A;
L_282E72A:
    (void)sub32(eax, ebx, &f);
    if (f.cf) goto L_282E737;
    goto L_282E72E;
L_282E72E:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x2Bu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    goto L_282E744;
L_282E737:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, ebx, &f));
    edx = (uint32_t)(neg32(edx, &f));
L_282E744:
    edi = (uint32_t)(esi);
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    (void)sub32(edx, ebx, &f);
    if ((f.sf != f.of)) goto L_282E771;
    goto L_282E74D;
L_282E74D:
    ecx = (uint32_t)((uint32_t)0x3E8u);
    if ((!f.zf && f.sf == f.of)) goto L_282E758;
    goto L_282E754;
L_282E754:
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_282E771;
    goto L_282E758;
L_282E758:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E761u; SPILL(); f_283C9E0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ebx);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_282E77C;
    goto L_282E771;
L_282E771:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf != f.of)) goto L_282E793;
    goto L_282E775;
L_282E775:
    if ((!f.zf && f.sf == f.of)) goto L_282E77C;
    goto L_282E777;
L_282E777:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if (f.cf) goto L_282E793;
    goto L_282E77C;
L_282E77C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E787u; SPILL(); f_283C9E0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ebx);
L_282E793:
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_282E7A2;
    goto L_282E797;
L_282E797:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf != f.of)) goto L_282E7BA;
    goto L_282E79B;
L_282E79B:
    if ((!f.zf && f.sf == f.of)) goto L_282E7A2;
    goto L_282E79D;
L_282E79D:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.cf) goto L_282E7BA;
    goto L_282E7A2;
L_282E7A2:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E7ADu; SPILL(); f_283C9E0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
L_282E7BA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x0u));
L_282E7C2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282E7CF;
    goto L_282E7C8;
L_282E7C8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_282E7CF:
    eax = (uint32_t)(logic32(0, &f));
L_282E7D1:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_282E7D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_282E7D6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282E7D6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esi = (uint32_t)(dec32(esi, &f));
    esp -= 4; M32(esp) = 0x282E7F4u; SPILL(); f_282B9C8(c); RELOAD();
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_282E81B;
    goto L_282E7F8;
L_282E7F8:
    esp -= 4; M32(esp) = 0x282E7FDu; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x282E807u; SPILL(); f_282B26E(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282E814;
    goto L_282E80D;
L_282E80D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_282E814:
    eax = (uint32_t)(esi);
    goto L_282E8D4;
L_282E81B:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_282E7F8;
    goto L_282E821;
L_282E821:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282E83C;
    goto L_282E827;
L_282E827:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_282E83C;
    goto L_282E82C;
L_282E82C:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Du, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, esi, &f));
    TS16((uint32_t)(eax + ebx), (uint16_t)((uint16_t)0x30u));
L_282E83C:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Du, &f);
    esi = (uint32_t)(ebx);
    if (!f.zf) goto L_282E849;
    goto L_282E843;
L_282E843:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)((uint32_t)(ebx + 0x1u));
L_282E849:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_282E86C;
    goto L_282E850;
L_282E850:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
    esp -= 4; M32(esp) = 0x282E859u; SPILL(); f_282EC90(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E862u; SPILL(); f_282A360(c); RELOAD();
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(ebx);
    goto L_282E86E;
L_282E86C:
    esi = (uint32_t)(add32(esi, eax, &f));
L_282E86E:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_282E8C5;
    goto L_282E874;
L_282E874:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
    esp -= 4; M32(esp) = 0x282E87Du; SPILL(); f_282EC90(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E886u; SPILL(); f_282A360(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_282E8C5;
    goto L_282E89F;
L_282E89F:
    edi = (uint32_t)(neg32(edi, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_282E8AC;
    goto L_282E8A7;
L_282E8A7:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_282E8AF;
    goto L_282E8AC;
L_282E8AC:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
L_282E8AF:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x282E8B9u; SPILL(); f_282E1D3(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E8C2u; SPILL(); f_282AC30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_282E8C5:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282E8D2;
    goto L_282E8CB;
L_282E8CB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_282E8D2:
    eax = (uint32_t)(logic32(0, &f));
L_282E8D4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_282E8D9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282E8D9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E909u; SPILL(); f_283C94D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_282E920;
    goto L_282E910;
L_282E910:
    esp -= 4; M32(esp) = 0x282E915u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x282E91Cu; SPILL(); f_282B26E(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_282E98C;
L_282E920:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_282E938;
    goto L_282E928;
L_282E928:
    esp -= 4; M32(esp) = 0x282E92Du; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x282E934u; SPILL(); f_282B26E(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_282E98B;
L_282E938:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_282E94C;
    goto L_282E93F;
L_282E93F:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    eax = (uint32_t)(ebx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_282E94C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E96Bu; SPILL(); f_283C7E7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282E977;
    goto L_282E972;
L_282E972:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    goto L_282E98B;
L_282E977:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x282E988u; SPILL(); f_282E7D6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_282E98B:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_282E98C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x282E998u; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_282E99A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282E99A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282E9CAu; SPILL(); f_283C94D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_282E9E4;
    goto L_282E9D1;
L_282E9D1:
    esp -= 4; M32(esp) = 0x282E9D6u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x282E9DDu; SPILL(); f_282B26E(c); RELOAD();
    eax = (uint32_t)(edi);
    goto L_282EA79;
L_282E9E4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_282E9D1;
    goto L_282E9EB;
L_282E9EB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edi = (uint32_t)((uint32_t)(eax + esi));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_282EA05;
    goto L_282EA01;
L_282EA01:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    goto L_282EA07;
L_282EA05:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
L_282EA07:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EA15u; SPILL(); f_283C7E7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282EA21;
    goto L_282EA1C;
L_282EA1C:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    goto L_282EA78;
L_282EA21:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(ebx, eax, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    (void)sub32(eax, (uint32_t)0xFFFFFFFCu, &f);
    if ((f.sf != f.of)) goto L_282EA5C;
    goto L_282EA2F;
L_282EA2F:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if ((f.sf == f.of)) goto L_282EA5C;
    goto L_282EA34;
L_282EA34:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_282EA42;
    goto L_282EA38;
L_282EA38:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_282EA38;
    goto L_282EA3F;
L_282EA3F:
    TS8((uint32_t)(edi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
L_282EA42:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EA57u; SPILL(); f_282E7D6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_282EA78;
L_282EA5C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EA75u; SPILL(); f_282E218(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_282EA78:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_282EA79:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x282EA85u; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_282EA87(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282EA87:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if (f.zf) goto L_282EAF3;
    goto L_282EA94;
L_282EA94:
    (void)sub32(eax, (uint32_t)0x45u, &f);
    if (f.zf) goto L_282EAF3;
    goto L_282EA99;
L_282EA99:
    (void)sub32(eax, (uint32_t)0x66u, &f);
    if (!f.zf) goto L_282EAB7;
    goto L_282EA9E;
L_282EA9E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EAB2u; SPILL(); f_282E8D9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_282EAB7:
    (void)sub32(eax, (uint32_t)0x61u, &f);
    if (f.zf) goto L_282EADA;
    goto L_282EABC;
L_282EABC:
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.zf) goto L_282EADA;
    goto L_282EAC1;
L_282EAC1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EAD8u; SPILL(); f_282E99A(c); RELOAD();
    goto L_282EB0A;
L_282EADA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EAF1u; SPILL(); f_282E460(c); RELOAD();
    goto L_282EB0A;
L_282EAF3:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EB0Au; SPILL(); f_282E379(c); RELOAD();
L_282EB0A:
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282EB0F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282EB0F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EB2Du; SPILL(); f_282EA87(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282EB32(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282EB32:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
L_282EB38:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x2855104u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843230u)); esp -= 4; M32(esp) = 0x282EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x2855104u), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x28u, &f);
    if (f.cf) goto L_282EB38;
    goto L_282EB52;
L_282EB52:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282EB55(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282EB55:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EB6Au; SPILL(); f_283CAE8(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282EB7B;
    goto L_282EB71;
L_282EB71:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EB7Bu; SPILL(); f_282B21C(c); RELOAD();
L_282EB7B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282EC81(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282EC81:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_282EC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282EC90:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x3u), &f);
    if (f.zf) goto L_282ECC0;
    goto L_282EC9C;
L_282EC9C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_282ECF3;
    goto L_282ECA5;
L_282ECA5:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_282EC9C;
    goto L_282ECAD;
L_282ECAD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x0u, &f));
    esp = (uint32_t)((uint32_t)(esp));
    esp = (uint32_t)((uint32_t)(esp));
L_282ECC0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_282ECC0;
    goto L_282ECD8;
L_282ECD8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_282ED11;
    goto L_282ECDF;
L_282ECDF:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_282ED07;
    goto L_282ECE3;
L_282ECE3:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_282ECFD;
    goto L_282ECEA;
L_282ECEA:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f);
    if (f.zf) goto L_282ECF3;
    goto L_282ECF1;
L_282ECF1:
    goto L_282ECC0;
L_282ECF3:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_282ECFD:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_282ED07:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFDu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_282ED11:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
}

void f_282ED1B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282ED1B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
L_282ED25:
    (void)sub32(eax, TL32((uint32_t)(ecx*8 + 0x2855130u)), &f);
    if (f.zf) goto L_282ED41;
    goto L_282ED2E;
L_282ED2E:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x2Du, &f);
    if (f.cf) goto L_282ED25;
    goto L_282ED34;
L_282ED34:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFEDu));
    (void)sub32(ecx, (uint32_t)0x11u, &f);
    if ((!f.cf && !f.zf)) goto L_282ED4A;
    goto L_282ED3C;
L_282ED3C:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_282ED41:
    eax = (uint32_t)(TL32((uint32_t)(ecx*8 + 0x2855134u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_282ED4A:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF44u, &f));
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282ED5D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282ED5D:
    esp -= 4; M32(esp) = 0x282ED62u; SPILL(); f_2835550(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282ED6C;
    goto L_282ED66;
L_282ED66:
    eax = (uint32_t)((uint32_t)0x2855298u);
    esp += 4; SPILL(); return;
L_282ED6C:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
}

void f_282ED70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282ED70:
    esp -= 4; M32(esp) = 0x282ED75u; SPILL(); f_2835550(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282ED7F;
    goto L_282ED79;
L_282ED79:
    eax = (uint32_t)((uint32_t)0x285529Cu);
    esp += 4; SPILL(); return;
L_282ED7F:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_282ED83(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282ED83:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282ED8Eu; SPILL(); f_282ED70(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x282ED99u; SPILL(); f_282ED1B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x282EDA1u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282EDA6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282EDA6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_282EDF8;
    goto L_282EDB2;
L_282EDB2:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_282EDE7;
    goto L_282EDBC;
L_282EDBC:
    esp -= 4; M32(esp) = 0x282EDC1u; SPILL(); f_280A940(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282EDCD;
    goto L_282EDC9;
L_282EDC9:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_282EDCD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EDE2u; SPILL(); f_282A6D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_282EDF6;
L_282EDE7:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EDEDu; SPILL(); f_280A990(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282EDC9;
    goto L_282EDF4;
L_282EDF4:
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_282EDF6:
    TS32((uint32_t)(esi), (uint32_t)(shl32(TL32((uint32_t)(esi)), (uint8_t)0x1u, &f)));
L_282EDF8:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282EDFD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282EDFD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EE0Cu; SPILL(); f_282C850(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_282EE1B;
    goto L_282EE15;
L_282EE15:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFDFu), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7u, &f));
L_282EE1B:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282EE1D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282EE1D:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edx + 0x4u)), &f)));
    if (f.sf) goto L_282EE2B;
    goto L_282EE22;
L_282EE22:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
L_282EE2B:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EE31u; SPILL(); f_2831F8F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282EE33(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282EE33:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_282EE39:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    esp -= 4; M32(esp) = 0x282EE43u; SPILL(); f_282EE1D(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_282EE58;
    goto L_282EE4A;
L_282EE4A:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EE53u; SPILL(); f_282C955(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282EE39;
    goto L_282EE58;
L_282EE58:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_282EE5D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_282EE5D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x200u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    M32((uint32_t)(ebp + 0xFFFFFE5Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE50u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFE24u)) = (uint32_t)((uint32_t)0x15Eu);
    M32((uint32_t)(ebp + 0xFFFFFE30u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(edi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_282EECF;
    goto L_282EEB7;
L_282EEB7:
    esp -= 4; M32(esp) = 0x282EEBCu; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x282EEC7u; SPILL(); f_282B26E(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_282FE53;
L_282EECF:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_282EEB7;
    goto L_282EED3;
L_282EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_282EF4C;
    goto L_282EEDA;
L_282EEDA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EEE0u; SPILL(); f_2831BF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)((uint32_t)0x2855758u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_282EF06;
    goto L_282EEEB;
L_282EEEB:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_282EF06;
    goto L_282EEF0;
L_282EEF0:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx*4 + 0x285BB80u)), &f));
    goto L_282EF08;
L_282EF06:
    ecx = (uint32_t)(edx);
L_282EF08:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (!f.zf) goto L_282EF34;
    goto L_282EF0E;
L_282EF0E:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_282EF2C;
    goto L_282EF13;
L_282EF13:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_282EF2C;
    goto L_282EF18;
L_282EF18:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0x285BB80u)), &f));
    goto L_282EF2E;
L_282EF2C:
    eax = (uint32_t)(edx);
L_282EF2E:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_282EF4C;
    goto L_282EF34;
L_282EF34:
    esp -= 4; M32(esp) = 0x282EF39u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x282EF44u; SPILL(); f_282B26E(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_282FE52;
L_282EF4C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE04u));
    esp -= 4; M32(esp) = 0x282EF5Au; SPILL(); f_282B9C8(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M8((uint32_t)(ebp + 0xFFFFFE5Bu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_282FE39;
    goto L_282EF77;
L_282EF77:
    edi = (uint32_t)(esi);
L_282EF79:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EF82u; SPILL(); f_282C955(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282EFC6;
    goto L_282EF87;
L_282EF87:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE74u));
    esp -= 4; M32(esp) = 0x282EF9Eu; SPILL(); f_282EE33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_282EFB2;
    goto L_282EFA4;
L_282EFA4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EFB0u; SPILL(); f_283CB47(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282EFB2:
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282EFBCu; SPILL(); f_282C955(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282EFB2;
    goto L_282EFC1;
L_282EFC1:
    goto L_282FDB1;
L_282EFC6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_282FD3B;
    goto L_282EFD0;
L_282EFD0:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_282FD31;
    goto L_282EFD9;
L_282EFD9:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE1Cu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFE2Fu)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFE58u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE59u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE63u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE5Au)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
L_282F02C:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(TL8((uint32_t)(edi)));
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282F039u; SPILL(); f_282C850(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282F05C;
    goto L_282F03E;
L_282F03E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE48u)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + ebx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(eax);
    goto L_282F121;
L_282F05C:
    (void)sub32(ebx, (uint32_t)0x4Eu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_282F0E8;
    goto L_282F065;
L_282F065:
    if (f.zf) goto L_282F121;
    goto L_282F06B;
L_282F06B:
    (void)sub32(ebx, (uint32_t)0x2Au, &f);
    if (f.zf) goto L_282F0E0;
    goto L_282F070;
L_282F070:
    (void)sub32(ebx, (uint32_t)0x46u, &f);
    if (f.zf) goto L_282F121;
    goto L_282F079;
L_282F079:
    (void)sub32(ebx, (uint32_t)0x49u, &f);
    if (f.zf) goto L_282F08E;
    goto L_282F07E;
L_282F07E:
    (void)sub32(ebx, (uint32_t)0x4Cu, &f);
    if (!f.zf) goto L_282F0F7;
    goto L_282F083;
L_282F083:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f));
    goto L_282F121;
L_282F08E:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_282F0B4;
    goto L_282F096;
L_282F096:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_282F0B4;
    goto L_282F09E;
L_282F09E:
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE28u)), &f));
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(esi);
    goto L_282F121;
L_282F0B4:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_282F0C5;
    goto L_282F0B9;
L_282F0B9:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_282F0C5;
    goto L_282F0C1;
L_282F0C1:
    edi = (uint32_t)(eax);
    goto L_282F121;
L_282F0C5:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x64u, &f);
    if (f.zf) goto L_282F121;
    goto L_282F0CA;
L_282F0CA:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x69u, &f);
    if (f.zf) goto L_282F121;
    goto L_282F0CF;
L_282F0CF:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_282F121;
    goto L_282F0D4;
L_282F0D4:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_282F121;
    goto L_282F0D9;
L_282F0D9:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_282F0F7;
    goto L_282F0DE;
L_282F0DE:
    goto L_282F121;
L_282F0E0:
    M8((uint32_t)(ebp + 0xFFFFFE63u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE63u)), &f));
    goto L_282F121;
L_282F0E8:
    (void)sub32(ebx, (uint32_t)0x68u, &f);
    if (f.zf) goto L_282F115;
    goto L_282F0ED;
L_282F0ED:
    (void)sub32(ebx, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_282F0FF;
    goto L_282F0F2;
L_282F0F2:
    (void)sub32(ebx, (uint32_t)0x77u, &f);
    if (f.zf) goto L_282F10D;
    goto L_282F0F7;
L_282F0F7:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE73u)), &f));
    goto L_282F121;
L_282F0FF:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x6Cu, &f);
    if (f.zf) goto L_282F09E;
    goto L_282F107;
L_282F107:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f));
L_282F10D:
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), &f));
    goto L_282F121;
L_282F115:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f));
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), &f));
L_282F121:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE73u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282F02C;
    goto L_282F12E;
L_282F12E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    if (!f.zf) goto L_282F156;
    goto L_282F13D;
L_282F13D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE18u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(eax);
    goto L_282F158;
L_282F156:
    esi = (uint32_t)(logic32(0, &f));
L_282F158:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE40u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)((uint8_t)0x0u);
    if (!f.zf) goto L_282F186;
    goto L_282F16E;
L_282F16E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x53u, &f);
    if (f.zf) goto L_282F17F;
    goto L_282F174;
L_282F174:
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)((uint8_t)0xFFu);
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if (!f.zf) goto L_282F186;
    goto L_282F17F;
L_282F17F:
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)((uint8_t)0x1u);
L_282F186:
    ebx = (uint32_t)(TL8((uint32_t)(edi)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x20u), &f));
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)(ebx);
    (void)sub32(ebx, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_282F1E1;
    goto L_282F197;
L_282F197:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_282F1B5;
    goto L_282F19C;
L_282F19C:
    (void)sub32(ebx, (uint32_t)0x7Bu, &f);
    if (f.zf) goto L_282F1B5;
    goto L_282F1A1;
L_282F1A1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE74u));
    esp -= 4; M32(esp) = 0x282F1B2u; SPILL(); f_282EE33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_282F1C6;
L_282F1B5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x282F1C6u; SPILL(); f_282EE1D(c); RELOAD();
L_282F1C6:
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_282FDF1;
    goto L_282F1D5;
L_282F1D5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE44u)));
L_282F1E1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE48u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_282F1F8;
    goto L_282F1EB;
L_282F1EB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE64u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_282FDBD;
    goto L_282F1F8;
L_282F1F8:
    (void)sub32(ebx, (uint32_t)0x6Fu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_282F785;
    goto L_282F201;
L_282F201:
    if (f.zf) goto L_282FA66;
    goto L_282F207;
L_282F207:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_282F625;
    goto L_282F210;
L_282F210:
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_282FA66;
    goto L_282F21B;
L_282F21B:
    if ((f.zf || f.sf != f.of)) goto L_282F7AF;
    goto L_282F221;
L_282F221:
    (void)sub32(ebx, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_282F26D;
    goto L_282F226;
L_282F226:
    (void)sub32(ebx, (uint32_t)0x69u, &f);
    if (f.zf) goto L_282F24C;
    goto L_282F22B;
L_282F22B:
    (void)sub32(ebx, (uint32_t)0x6Eu, &f);
    if (!f.zf) goto L_282F7AF;
    goto L_282F234;
L_282F234:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    if (f.zf) goto L_282FCF0;
    goto L_282F247;
L_282F247:
    goto L_282FD1C;
L_282F24C:
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)(eax);
L_282F252:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    (void)sub32(ebx, (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_282F8E7;
    goto L_282F261;
L_282F261:
    M8((uint32_t)(ebp + 0xFFFFFE59u)) = (uint8_t)((uint8_t)0x1u);
    goto L_282F8EC;
L_282F26D:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_282F284;
    goto L_282F278;
L_282F278:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x2Du));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_282F28D;
L_282F284:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_282F2AA;
    goto L_282F28D;
L_282F28D:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x282F2A4u; SPILL(); f_282EE1D(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
L_282F2AA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_282F2BA;
    goto L_282F2B3;
L_282F2B3:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)) | (uint32_t)0xFFFFFFFFu), &f));
L_282F2BA:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    goto L_282F32E;
L_282F2C3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282F339;
    goto L_282F2D3;
L_282F2D3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    TS8((uint32_t)(ebx + ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x282F309u; SPILL(); f_282EDA6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282FDF1;
    goto L_282F314;
L_282F314:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x282F325u; SPILL(); f_282EE1D(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint8_t)eax));
L_282F32E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282F334u; SPILL(); f_282C850(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282F2C3;
    goto L_282F339;
L_282F339:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    M8((uint32_t)(ebp + 0xFFFFFE58u)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), M8((uint32_t)(ebp + 0xFFFFFE6Cu)), &f);
    if (!f.zf) goto L_282F440;
    goto L_282F35B;
L_282F35B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282F440;
    goto L_282F36F;
L_282F36F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x282F380u; SPILL(); f_282EE1D(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE58u)));
    TS8((uint32_t)(ebx + ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x282F3B6u; SPILL(); f_282EDA6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282FDF1;
    goto L_282F3C1;
L_282F3C1:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    goto L_282F435;
L_282F3CA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282F440;
    goto L_282F3DA;
L_282F3DA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    TS8((uint32_t)(ebx + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x282F410u; SPILL(); f_282EDA6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282FDF1;
    goto L_282F41B;
L_282F41B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x282F42Cu; SPILL(); f_282EE1D(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint8_t)eax));
L_282F435:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282F43Bu; SPILL(); f_282C850(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282F3CA;
    goto L_282F440;
L_282F440:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE54u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_282F5AC;
    goto L_282F44D;
L_282F44D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x65u, &f);
    if (f.zf) goto L_282F463;
    goto L_282F456;
L_282F456:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x45u, &f);
    if (!f.zf) goto L_282F5AC;
    goto L_282F463;
L_282F463:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282F5AC;
    goto L_282F477;
L_282F477:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    TS8((uint32_t)(ebx + eax), (uint8_t)((uint8_t)0x65u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x282F4A2u; SPILL(); f_282EDA6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282FDF1;
    goto L_282F4AD;
L_282F4AD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x282F4BEu; SPILL(); f_282EE1D(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_282F4F5;
    goto L_282F4C9;
L_282F4C9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    TS8((uint32_t)(ebx + eax), (uint8_t)((uint8_t)0x2Du));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282F4E8u; SPILL(); f_282EDA6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282FDF1;
    goto L_282F4F3;
L_282F4F3:
    goto L_282F4FE;
L_282F4F5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_282F52D;
    goto L_282F4FE;
L_282F4FE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282F516;
    goto L_282F50E;
L_282F50E:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)) & eax), &f));
    goto L_282F52D;
L_282F516:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x282F527u; SPILL(); f_282EE1D(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
L_282F52D:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    goto L_282F5A1;
L_282F536:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282F5AC;
    goto L_282F546;
L_282F546:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    TS8((uint32_t)(ebx + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x282F57Cu; SPILL(); f_282EDA6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282FDF1;
    goto L_282F587;
L_282F587:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x282F598u; SPILL(); f_282EE1D(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint8_t)eax));
L_282F5A1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282F5A7u; SPILL(); f_282C850(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282F536;
    goto L_282F5AC;
L_282F5AC:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_282F5CE;
    goto L_282F5BB;
L_282F5BB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282F5CCu; SPILL(); f_283CB47(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282F5CE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE54u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_282FDF1;
    goto L_282F5DB;
L_282F5DB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_282FD1C;
    goto L_282F5E8;
L_282F5E8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE34u)), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE04u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE40u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFE7Bu)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2855120u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843154u)); esp -= 4; M32(esp) = 0x282F61Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x282F61Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_282FD1C;
L_282F625:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_282F639;
    goto L_282F629;
L_282F629:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = (uint32_t)((uint32_t)0x1u);
L_282F639:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), (uint8_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_282F649;
    goto L_282F642;
L_282F642:
    M8((uint32_t)(ebp + 0xFFFFFE5Au)) = (uint8_t)((uint8_t)0x1u);
L_282F649:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    edi = (uint32_t)(esi);
    if (f.zf) goto L_282F66D;
    goto L_282F65A;
L_282F65A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282F66Bu; SPILL(); f_283CB47(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282F66D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_282F68A;
    goto L_282F676;
L_282F676:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282FA14;
    goto L_282F68A;
L_282F68A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x282F69Bu; SPILL(); f_282EE1D(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_282F9FB;
    goto L_282F6AA;
L_282F6AA:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_282F6FB;
    goto L_282F6AF;
L_282F6AF:
    (void)sub32(ebx, (uint32_t)0x73u, &f);
    if (!f.zf) goto L_282F6C7;
    goto L_282F6B4;
L_282F6B4:
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_282F6C2;
    goto L_282F6B9;
L_282F6B9:
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_282F9FB;
    goto L_282F6C2;
L_282F6C2:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_282F6FB;
    goto L_282F6C7;
L_282F6C7:
    (void)sub32(ebx, (uint32_t)0x7Bu, &f);
    if (!f.zf) goto L_282F9FB;
    goto L_282F6D0;
L_282F6D0:
    ebx = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFE58u)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + ecx + 0xFFFFFFDCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebx), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE4Cu)));
    (void)logic32((uint32_t)(ecx & edx), &f);
    if (f.zf) goto L_282F9FB;
    goto L_282F6FB;
L_282F6FB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_282F9F5;
    goto L_282F708;
L_282F708:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE5Au)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282F9E7;
    goto L_282F715;
L_282F715:
    M8((uint32_t)(ebp + 0xFFFFFE20u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282F724u; SPILL(); f_282BA87(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282F740;
    goto L_282F729;
L_282F729:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x282F73Au; SPILL(); f_282EE1D(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFE21u)) = (uint8_t)(((uint8_t)eax));
L_282F740:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE04u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = (uint32_t)((uint32_t)0x3Fu);
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282F770u; SPILL(); f_283CC2A(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFE14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    goto L_282F9EA;
L_282F785:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x70u, &f));
    if (f.zf) goto L_282FA5F;
    goto L_282F790;
L_282F790:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_282F639;
    goto L_282F799;
L_282F799:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_282FA66;
    goto L_282F7A1;
L_282F7A1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_282F252;
    goto L_282F7AA;
L_282F7AA:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_282F7E2;
    goto L_282F7AF;
L_282F7AF:
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFE6Cu)), &f);
    if (!f.zf) goto L_282FDBD;
    goto L_282F7BE;
L_282F7BE:
    M8((uint32_t)(ebp + 0xFFFFFE5Bu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFE5Bu)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_282FD1C;
    goto L_282F7D1;
L_282F7D1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE00u)));
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(eax);
    goto L_282FD1C;
L_282F7E2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), (uint8_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_282F7F2;
    goto L_282F7EB;
L_282F7EB:
    M8((uint32_t)(ebp + 0xFFFFFE5Au)) = (uint8_t)((uint8_t)0x1u);
L_282F7F2:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), (uint8_t)0x5Eu, &f);
    esi = (uint32_t)((uint32_t)(edi + 0x1u));
    if (!f.zf) goto L_282F805;
    goto L_282F7FB;
L_282F7FB:
    esi = (uint32_t)((uint32_t)(edi + 0x2u));
    M8((uint32_t)(ebp + 0xFFFFFE58u)) = (uint8_t)((uint8_t)0xFFu);
L_282F805:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282F812u; SPILL(); f_282AC30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x5Du, &f);
    if (!f.zf) goto L_282F826;
    goto L_282F81A;
L_282F81A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5Du);
    esi = (uint32_t)(inc32(esi, &f));
    M8((uint32_t)(ebp + 0xFFFFFFE7u)) = (uint8_t)((uint8_t)0x20u);
    goto L_282F8C4;
L_282F826:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE2Fu)));
    goto L_282F8C4;
L_282F831:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_282F8A7;
    goto L_282F836;
L_282F836:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_282F8A7;
    goto L_282F83A;
L_282F83A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Du, &f);
    if (f.zf) goto L_282F8A7;
    goto L_282F841;
L_282F841:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(((uint8_t)edx), ((uint8_t)ecx), &f);
    if (!f.cf) goto L_282F84E;
    goto L_282F846;
L_282F846:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(((uint8_t)ecx));
    goto L_282F856;
L_282F84E:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(((uint8_t)edx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
L_282F856:
    (void)sub8(((uint8_t)edx), M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f);
    if (!f.cf) goto L_282F88A;
    goto L_282F85E;
L_282F85E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE7Bu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)edx), &f));
    edi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(((uint8_t)eax));
L_282F86C:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    eax = (uint32_t)(edi);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ebx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFDCu));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ebx)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_282F86C;
    goto L_282F884;
L_282F884:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE4Cu)));
L_282F88A:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE7Bu)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFDCu));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)edx)), &f)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_282F8C4;
L_282F8A7:
    ecx = (uint32_t)(((uint8_t)eax));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ebx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFDCu));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ebx)), &f)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE4Cu)));
L_282F8C4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Du, &f);
    if (!f.zf) goto L_282F831;
    goto L_282F8CE;
L_282F8CE:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_282FDF1;
    goto L_282F8D6;
L_282F8D6:
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    goto L_282F649;
L_282F8E7:
    (void)sub32(ebx, (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_282F91A;
    goto L_282F8EC;
L_282F8EC:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (!f.zf) goto L_282F901;
    goto L_282F8F4;
L_282F8F4:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_282F901;
    goto L_282F8F8;
L_282F8F8:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)((uint8_t)0x1u);
    goto L_282F91A;
L_282F901:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x282F912u; SPILL(); f_282EE1D(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_282F91A:
    (void)sub32(ebx, (uint32_t)0x30u, &f);
    if (!f.zf) goto L_282FAAD;
    goto L_282F923;
L_282F923:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x282F934u; SPILL(); f_282EE1D(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    (void)sub8(((uint8_t)ebx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_282F9A0;
    goto L_282F941;
L_282F941:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x58u, &f);
    if (f.zf) goto L_282F9A0;
    goto L_282F946;
L_282F946:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x78u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_282F97F;
    goto L_282F959;
L_282F959:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_282F970;
    goto L_282F962;
L_282F962:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (!f.zf) goto L_282F970;
    goto L_282F96A;
L_282F96A:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE73u)), &f));
L_282F970:
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)((uint32_t)0x6Fu);
    goto L_282FAAD;
L_282F97F:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_282F998;
    goto L_282F98A;
L_282F98A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282F996u; SPILL(); f_283CB47(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282F998:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_282FAA7;
L_282F9A0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x282F9B1u; SPILL(); f_282EE1D(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    if (f.zf) goto L_282F9D8;
    goto L_282F9C2;
L_282F9C2:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFE64u)), (uint32_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE64u)), (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_282F9D8;
    goto L_282F9D2;
L_282F9D2:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE73u)), &f));
L_282F9D8:
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)((uint32_t)0x78u);
    goto L_282FAAD;
L_282F9E7:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
L_282F9EA:
    M32((uint32_t)(ebp + 0xFFFFFE40u)) = (uint32_t)(esi);
    goto L_282F66D;
L_282F9F5:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_282F66D;
L_282F9FB:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_282FA14;
    goto L_282FA06;
L_282FA06:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282FA12u; SPILL(); f_283CB47(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282FA14:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_282FDF1;
    goto L_282FA1C;
L_282FA1C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_282FD1C;
    goto L_282FA29;
L_282FA29:
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE34u)), &f));
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_282FD1C;
    goto L_282FA38;
L_282FA38:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE5Au)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282FA51;
    goto L_282FA41;
L_282FA41:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    goto L_282FD1C;
L_282FA51:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    goto L_282FD1C;
L_282FA5F:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)((uint8_t)0x1u);
L_282FA66:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    (void)sub32(ebx, (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_282FA7A;
    goto L_282FA71;
L_282FA71:
    M8((uint32_t)(ebp + 0xFFFFFE59u)) = (uint8_t)((uint8_t)0x1u);
    goto L_282FA7F;
L_282FA7A:
    (void)sub32(ebx, (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_282FAAD;
    goto L_282FA7F;
L_282FA7F:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (!f.zf) goto L_282FA94;
    goto L_282FA87;
L_282FA87:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_282FA94;
    goto L_282FA8B;
L_282FA8B:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)((uint8_t)0x1u);
    goto L_282FAAD;
L_282FA94:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x282FAA5u; SPILL(); f_282EE1D(c); RELOAD();
    ebx = (uint32_t)(eax);
L_282FAA7:
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_282FAAD:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE28u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_282FBF6;
    goto L_282FABA;
L_282FABA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE73u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_282FBBF;
    goto L_282FAC7;
L_282FAC7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x78u, &f);
    if (f.zf) goto L_282FB2D;
    goto L_282FAD0;
L_282FAD0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x70u, &f);
    if (f.zf) goto L_282FB2D;
    goto L_282FAD9;
L_282FAD9:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282FAE2u; SPILL(); f_282C850(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282FBA6;
    goto L_282FAEB;
L_282FAEB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_282FB12;
    goto L_282FAF4;
L_282FAF4:
    (void)sub32(ebx, (uint32_t)0x38u, &f);
    if ((f.sf == f.of)) goto L_282FBA6;
    goto L_282FAFD;
L_282FAFD:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    edi = (uint32_t)(shld32(edi, esi, (uint8_t)0x3u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x3u, &f));
    goto L_282FB5D;
L_282FB12:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE3Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282FB27u; SPILL(); f_282BFA0(c); RELOAD();
    esi = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    goto L_282FB5D;
L_282FB2D:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282FB36u; SPILL(); f_282C8D4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282FBA6;
    goto L_282FB3B;
L_282FB3B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    edi = (uint32_t)(shld32(edi, esi, (uint8_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x282FB54u; SPILL(); f_282EDFD(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_282FB5D:
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFD0u));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(adc32(edi, edx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(edi);
    if (f.zf) goto L_282FB88;
    goto L_282FB80;
L_282FB80:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (f.zf) goto L_282FBBF;
    goto L_282FB88;
L_282FB88:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x282FB99u; SPILL(); f_282EE1D(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    goto L_282FAC7;
L_282FBA6:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_282FBBF;
    goto L_282FBB1;
L_282FBB1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282FBBDu; SPILL(); f_283CB47(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282FBBF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE59u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    if (f.zf) goto L_282FCBE;
    goto L_282FBD2;
L_282FBD2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)(adc32(ecx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(ecx);
    goto L_282FCBE;
L_282FBF6:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE73u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    if (!f.zf) goto L_282FCB3;
    goto L_282FC09;
L_282FC09:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x78u, &f);
    if (f.zf) goto L_282FC41;
    goto L_282FC12;
L_282FC12:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x70u, &f);
    if (f.zf) goto L_282FC41;
    goto L_282FC1B;
L_282FC1B:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282FC24u; SPILL(); f_282C850(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282FC9A;
    goto L_282FC29;
L_282FC29:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_282FC3C;
    goto L_282FC32;
L_282FC32:
    (void)sub32(ebx, (uint32_t)0x38u, &f);
    if ((f.sf == f.of)) goto L_282FC9A;
    goto L_282FC37;
L_282FC37:
    edi = (uint32_t)(shl32(edi, (uint8_t)0x3u, &f));
    goto L_282FC61;
L_282FC3C:
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0xAu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_282FC61;
L_282FC41:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282FC4Au; SPILL(); f_282C8D4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282FC9A;
    goto L_282FC4F;
L_282FC4F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x282FC58u; SPILL(); f_282EDFD(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_282FC61:
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(edi + ebx + 0xFFFFFFD0u));
    if (f.zf) goto L_282FC7C;
    goto L_282FC74;
L_282FC74:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (f.zf) goto L_282FCB3;
    goto L_282FC7C;
L_282FC7C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x282FC8Du; SPILL(); f_282EE1D(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    goto L_282FC09;
L_282FC9A:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_282FCB3;
    goto L_282FCA5;
L_282FCA5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282FCB1u; SPILL(); f_283CB47(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282FCB3:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE59u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282FCBE;
    goto L_282FCBC;
L_282FCBC:
    edi = (uint32_t)(neg32(edi, &f));
L_282FCBE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x46u, &f);
    if (!f.zf) goto L_282FCCE;
    goto L_282FCC7;
L_282FCC7:
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE54u)) & (uint32_t)0x0u), &f));
L_282FCCE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE54u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_282FDF1;
    goto L_282FCDB;
L_282FCDB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_282FD1C;
    goto L_282FCE4;
L_282FCE4:
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE34u)), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
L_282FCF0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE28u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_282FD0C;
    goto L_282FCF9;
L_282FCF9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    goto L_282FD1C;
L_282FD0C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282FD19;
    goto L_282FD15;
L_282FD15:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_282FD1C;
L_282FD19:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)edi)));
L_282FD1C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE44u)));
    M8((uint32_t)(ebp + 0xFFFFFE5Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE5Bu)), &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    goto L_282FD95;
L_282FD31:
    (void)sub8(((uint8_t)eax), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_282FD3B;
    goto L_282FD35;
L_282FD35:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_282FD3B;
    goto L_282FD3A;
L_282FD3A:
    edi = (uint32_t)(inc32(edi, &f));
L_282FD3B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x282FD4Cu; SPILL(); f_282EE1D(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_282FDD9;
    goto L_282FD62;
L_282FD62:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282FD6Bu; SPILL(); f_282BA87(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_282FD95;
    goto L_282FD70;
L_282FD70:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x282FD81u; SPILL(); f_282EE1D(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_282FDC6;
    goto L_282FD8F;
L_282FD8F:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
L_282FD95:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_282FDB1;
    goto L_282FD9E;
L_282FD9E:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_282FDF1;
    goto L_282FDA3;
L_282FDA3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE44u)));
    (void)sub8(TL8((uint32_t)(eax + 0x1u)), (uint8_t)0x6Eu, &f);
    if (!f.zf) goto L_282FDF1;
    goto L_282FDAF;
L_282FDAF:
    edi = (uint32_t)(eax);
L_282FDB1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_282EF79;
    goto L_282FDBB;
L_282FDBB:
    goto L_282FDF1;
L_282FDBD:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    goto L_282FDDC;
L_282FDC6:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_282FDD9;
    goto L_282FDCB;
L_282FDCB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282FDD7u; SPILL(); f_283CB47(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282FDD9:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
L_282FDDC:
    if (f.zf) goto L_282FDF1;
    goto L_282FDDE;
L_282FDDE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282FDEFu; SPILL(); f_283CB47(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282FDF1:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE30u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_282FE06;
    goto L_282FDFA;
L_282FDFA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x282FE05u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_282FE06:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_282FE39;
    goto L_282FE0F;
L_282FE0F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_282FE24;
    goto L_282FE19;
L_282FE19:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE5Bu)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_282FE24;
    goto L_282FE21;
L_282FE21:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_282FE24:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282FE52;
    goto L_282FE2D;
L_282FE2D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_282FE52;
L_282FE39:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_282FE4C;
    goto L_282FE42;
L_282FE42:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_282FE4C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE34u)));
L_282FE52:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_282FE53:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x282FE5Fu; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}


#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_4FA670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FA670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FA688;
    goto L_4FA67F;
L_4FA67F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_4FA688:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4FA67F;
    goto L_4FA68F;
L_4FA68F:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebx + 0x5Cu)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0x58u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[4] = c->xmm[3];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0x18u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0x14u));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    (void)sub16(TL16((uint32_t)(ecx)), (uint16_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(0x633ABCu));
    c->xmm[2] = c->xmm[3];
    if (f.zf) goto L_4FA6E9;
    goto L_4FA6DA;
L_4FA6DA:
L_4FA6E0:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub16(TL16((uint32_t)(edi)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_4FA6E0;
    goto L_4FA6E9;
L_4FA6E9:
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_4FA7B7;
    goto L_4FA6F1;
L_4FA6F1:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_4FA715;
    goto L_4FA6F9;
L_4FA6F9:
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(edx)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4FA702;
    goto L_4FA6FE;
L_4FA6FE:
    M32((uint32_t)(edx)) = c->xmm[1].u[0];
L_4FA702:
    M32((uint32_t)(esi)) = c->xmm[2].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    goto L_4FA7AF;
L_4FA715:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x84u)));
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FA745;
    goto L_4FA731;
L_4FA731:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), esi, &f);
    if (!f.cf) goto L_4FA73B;
    goto L_4FA736;
L_4FA736:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_4FA73F;
L_4FA73B:
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4FA73F:
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4FA731;
    goto L_4FA745;
L_4FA745:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_4FA74E;
    goto L_4FA749;
L_4FA749:
    (void)sub32(esi, TL32((uint32_t)(edx + 0x10u)), &f);
    if (!f.cf) goto L_4FA750;
    goto L_4FA74E;
L_4FA74E:
    edx = (uint32_t)(ebx);
L_4FA750:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x84u)), &f);
    if (f.zf) goto L_4FA760;
    goto L_4FA75B;
L_4FA75B:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    goto L_4FA762;
L_4FA760:
    edx = (uint32_t)(logic32(0, &f));
L_4FA762:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4FA7A9;
    goto L_4FA766;
L_4FA766:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_4FA7A9;
    goto L_4FA780;
L_4FA780:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    esi = (uint32_t)(TL16((uint32_t)(eax)));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_4FA79B;
    goto L_4FA78D;
L_4FA78D:
L_4FA790:
    (void)sub32(TL32((uint32_t)(ecx)), esi, &f);
    if (f.zf) goto L_4FA7CF;
    goto L_4FA794;
L_4FA794:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_4FA790;
    goto L_4FA79B;
L_4FA79B:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_4FA79E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
L_4FA7A9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4FA7AF:
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_4FA6F1;
    goto L_4FA7B7;
L_4FA7B7:
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(edx)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4FA7C0;
    goto L_4FA7BC;
L_4FA7BC:
    M32((uint32_t)(edx)) = c->xmm[1].u[0];
L_4FA7C0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(esi)) = c->xmm[2].u[0];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_4FA7CF:
    c->xmm[0].u[0] = TL32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    goto L_4FA79E;
}

void f_4FA7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FA7E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xBCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xB8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0xCu)) = c->xmm[3].u[0];
    M32((uint32_t)(esp + 0x20u)) = c->xmm[2].u[0];
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4FAF57;
    goto L_4FA81D;
L_4FA81D:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4FAF57;
    goto L_4FA826;
L_4FA826:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(esi + 0x90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x7Cu)); esp -= 4; M32(esp) = 0x4FA834u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FA83Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x84u)); esp -= 4; M32(esp) = 0x4FA855u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(esp + 0x44u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esp + 0x20u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x24u)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)(esp + 0x7Cu));
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x84u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x20u)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0x38u)); esp -= 4; M32(esp) = 0x4FA897u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FA8B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4FA8DC;
    goto L_4FA8B4;
L_4FA8B4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(esp + 0x10u));
    M32((uint32_t)(esp + 0x10u)) = c->xmm[0].u[0];
L_4FA8DC:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FA8E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[5].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4FA966;
    goto L_4FA8F9;
L_4FA8F9:
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    eax = (uint32_t)(edx);
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7] = c->xmm[5];
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[6].f[0] = c->xmm[6].f[0] / c->xmm[0].f[0];
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[5].f[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    c->xmm[6].f[0] = c->xmm[6].f[0] / MF32((uint32_t)(esp + 0x34u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(esp + 0x1Cu)) = c->xmm[6].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[1].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] / MF32((uint32_t)(esp + 0x38u));
    M32((uint32_t)(esp + 0x2Cu)) = c->xmm[7].u[0];
    goto L_4FA97E;
L_4FA966:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x1Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x2Cu)) = c->xmm[0].u[0];
L_4FA97E:
    c->xmm[6].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = c->xmm[6];
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x58u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(edx*8 + 0x633FC0u));
    M32((uint32_t)(esp + 0x1Cu)) = c->xmm[7].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0x14u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    M32((uint32_t)(esp + 0x54u)) = c->xmm[2].u[0];
    c->xmm[2] = c->xmm[6];
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(ecx*8 + 0x633FC0u));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x3F800000u);
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(esp + 0x64u)) = c->xmm[2].u[0];
    esp -= 4; M32(esp) = 0x4FAA17u; SPILL(); f_4FA670(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0] = c->xmm[6];
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(esi + 0x58u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(0x633DD4u));
    c->xmm[2].u[0] = M32((uint32_t)(0x633D98u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(0x633D88u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[1] = c->xmm[6];
    M32((uint32_t)(esp + 0x28u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[4] = c->xmm[3];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[0].f[k_], b_ = s_.f[k_]; c->xmm[0].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[1].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[0].f[k_], b_ = s_.f[k_]; c->xmm[0].u[k_] = (!(a_ <= b_)) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(esp + 0x18u)) = c->xmm[4].u[0];
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4FAAA6;
    goto L_4FAA91;
L_4FAA91:
    c->xmm[1].u[0] = M32((uint32_t)(0x633DE0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] / MF32((uint32_t)(esi + 0x58u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esp + 0xCu));
    goto L_4FAABF;
L_4FAAA6:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4FAAFF;
    goto L_4FAAAB;
L_4FAAAB:
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633DD4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esp + 0x28u));
L_4FAABF:
    c->xmm[2].u[0] = M32((uint32_t)(0x633D98u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[1]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[7] = c->xmm[1];
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[0].f[k_], b_ = s_.f[k_]; c->xmm[0].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[6].f[0];
    c->xmm[0] = c->xmm[7];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[0].f[k_], b_ = s_.f[k_]; c->xmm[0].u[k_] = (!(a_ <= b_)) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(esp + 0x10u)) = c->xmm[7].u[0];
L_4FAAFF:
    (void)sub16(TL16((uint32_t)(edi)), (uint16_t)0x0u, &f);
    c->xmm[2] = c->xmm[7];
    M32((uint32_t)(esp + 0x14u)) = c->xmm[2].u[0];
    eax = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    if (f.zf) goto L_4FAB21;
    goto L_4FAB14;
L_4FAB14:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_4FAB14;
    goto L_4FAB1D;
L_4FAB1D:
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
L_4FAB21:
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_4FAF3E;
    goto L_4FAB29;
L_4FAB29:
L_4FAB30:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_4FAB99;
    goto L_4FAB3E;
L_4FAB3E:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    c->xmm[1] = c->xmm[7];
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x14u)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FAB50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x5Cu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    if (f.zf) goto L_4FAB71;
    goto L_4FAB5F;
L_4FAB5F:
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(esp + 0x18u)) = c->xmm[1].u[0];
    goto L_4FAB7D;
L_4FAB71:
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x18u));
    M32((uint32_t)(esp + 0x18u)) = c->xmm[0].u[0];
L_4FAB7D:
    c->xmm[5].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    goto L_4FAF34;
L_4FAB99:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x84u)));
    ecx = (uint32_t)(eax);
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    esi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FABC7;
    goto L_4FABB3;
L_4FABB3:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ecx, &f);
    if (!f.cf) goto L_4FABBD;
    goto L_4FABB8;
L_4FABB8:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_4FABC1;
L_4FABBD:
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4FABC1:
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4FABB3;
    goto L_4FABC7;
L_4FABC7:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_4FABD0;
    goto L_4FABCB;
L_4FABCB:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.cf) goto L_4FABD2;
    goto L_4FABD0;
L_4FABD0:
    esi = (uint32_t)(edx);
L_4FABD2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    (void)sub32(esi, TL32((uint32_t)(eax + 0x84u)), &f);
    if (f.zf) goto L_4FABE5;
    goto L_4FABDE;
L_4FABDE:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4FABF8;
    goto L_4FABE5;
L_4FABE5:
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FABEEu; SPILL(); f_4FB6E0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FAF32;
    goto L_4FABF8;
L_4FABF8:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x8u)));
    c->xmm[0] = c->xmm[2];
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[5].f[0];
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(ebx);
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    M64((uint32_t)(esp + 0x60u)) = c->xmm[0].q[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M64((uint32_t)(esp + 0x68u)) = c->xmm[1].q[0];
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FAC3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0xAu)));
    c->xmm[5].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x6u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[4].u[0] = eax; c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = (float)s_.i[k_]; }
    if (f.zf) goto L_4FAC84;
    goto L_4FAC62;
L_4FAC62:
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(esp + 0x28u)) = c->xmm[2].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[4].f[0];
    goto L_4FACA4;
L_4FAC84:
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(esp + 0x28u)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
L_4FACA4:
    (void)sub16(M16((uint32_t)(esp + 0x30u)), (uint16_t)0x20u, &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0xCu)));
    M32((uint32_t)(esp + 0xCu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[2] = c->xmm[0];
    M32((uint32_t)(esp + 0x14u)) = c->xmm[2].u[0];
    if (f.zf) goto L_4FAF26;
    goto L_4FACD4;
L_4FACD4:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1] = c->xmm[2];
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x60u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[3].u[0] = eax; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x62u)));
    ecx = (uint32_t)(ebx);
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x2u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[5].f[0];
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(esp + 0xB8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0xBCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0xC0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0xACu)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(esp + 0xB0u)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(esp + 0xB4u)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[5].u[0] = eax; c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = (float)s_.i[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(esp + 0x58u)) = c->xmm[3].u[0];
    M32((uint32_t)(esp + 0x54u)) = c->xmm[0].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(esp + 0x50u)) = c->xmm[5].u[0];
    M32((uint32_t)(esp + 0x30u)) = c->xmm[2].u[0];
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FADA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x60u)); c->xmm[0].q[1] = 0;
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4FAE43;
    goto L_4FADB2;
L_4FADB2:
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x4Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esp + 0x28u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esp + 0x1Cu));
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x3Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x2Cu));
    M32((uint32_t)(esp + 0x84u)) = c->xmm[5].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x84u)));
    M32((uint32_t)(esp + 0xC0u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x90u)) = c->xmm[5].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x90u)));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = d_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x68u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(esp + 0xB8u)) = c->xmm[1].q[0];
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x4Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esp + 0xCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esp + 0x1Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x2Cu));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = d_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    M64((uint32_t)(esp + 0xACu)) = c->xmm[1].q[0];
    goto L_4FAEB2;
L_4FAE43:
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x1Cu));
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(esp + 0x2Cu));
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x3Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(esp + 0x9Cu)) = c->xmm[4].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x9Cu)));
    M32((uint32_t)(esp + 0xC0u)) = (uint32_t)(eax);
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = d_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(esp + 0x2Cu));
    M64((uint32_t)(esp + 0xB8u)) = c->xmm[0].q[0];
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x68u)); c->xmm[0].q[1] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x1Cu));
    M32((uint32_t)(esp + 0xA8u)) = c->xmm[4].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xA8u)));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = d_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    M64((uint32_t)(esp + 0xACu)) = c->xmm[0].q[0];
L_4FAEB2:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esp + 0xB8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0xC4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x74u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x78u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x90u)); esp -= 4; M32(esp) = 0x4FAF14u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    c->xmm[5].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_4FAF26:
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    goto L_4FAF34;
L_4FAF32:
    esi = (uint32_t)(ecx);
L_4FAF34:
    (void)sub32(edi, M32((uint32_t)(esp + 0x20u)), &f);
    if (f.cf) goto L_4FAB30;
    goto L_4FAF3E;
L_4FAF3E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xB8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4FAF51u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_4FAF57:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xC4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4FAF6Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_4FAF70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FAF70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4FB037;
    goto L_4FAF84;
L_4FAF84:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4FB037;
    goto L_4FAF8D;
L_4FAF8D:
    (void)sub16(TL16((uint32_t)(edx)), (uint16_t)0x0u, &f);
    eax = (uint32_t)(edx);
    if (f.zf) goto L_4FAF9E;
    goto L_4FAF95;
L_4FAF95:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_4FAF95;
    goto L_4FAF9E;
L_4FAF9E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    (void)sub32(edx, eax, &f);
    if ((!f.cf && !f.zf)) { edi = (uint32_t)(esi); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4FB034;
    goto L_4FAFB8;
L_4FAFB8:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xAu, &f);
    if (f.zf) goto L_4FB028;
    goto L_4FAFC2;
L_4FAFC2:
    (void)sub32(edi, (uint32_t)0x20u, &f);
    if (f.zf) goto L_4FB028;
    goto L_4FAFC7;
L_4FAFC7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x84u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FAFEC;
    goto L_4FAFD8;
L_4FAFD8:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), esi, &f);
    if (!f.cf) goto L_4FAFE2;
    goto L_4FAFDD;
L_4FAFDD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_4FAFE6;
L_4FAFE2:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4FAFE6:
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4FAFD8;
    goto L_4FAFEC;
L_4FAFEC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_4FB001;
    goto L_4FAFFC;
L_4FAFFC:
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x10u)), &f);
    if (!f.cf) goto L_4FB003;
    goto L_4FB001;
L_4FB001:
    ecx = (uint32_t)(eax);
L_4FB003:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x84u)), &f);
    if (f.zf) goto L_4FB014;
    goto L_4FB00E;
L_4FB00E:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FB026;
    goto L_4FB014;
L_4FB014:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4FB026;
    goto L_4FB019;
L_4FB019:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)0x3Fu);
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_4FB028;
L_4FB026:
    ecx = (uint32_t)(eax);
L_4FB028:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.cf) goto L_4FAFB8;
    goto L_4FB034;
L_4FB034:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_4FB037:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4FB040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FB040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (!f.zf) goto L_4FB06D;
    goto L_4FB050;
L_4FB050:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4FB05Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4FB063u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FB06Au; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FB06D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4FB079u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB081u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FB088u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4FB095u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB0A3u; SPILL(); f_5753A2(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    TS16((uint32_t)(ecx + 0x5Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x2u)));
    TS16((uint32_t)(ecx + 0x5Eu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    TS16((uint32_t)(ecx + 0x60u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x6u)));
    TS16((uint32_t)(ecx + 0x62u), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_4FB0EE;
    goto L_4FB0D1;
L_4FB0D1:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4FB0DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4FB0E4u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FB0EBu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FB0EE:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4FB0F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB0FFu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FB106u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4FB111u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4FB120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FB120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (!f.zf) goto L_4FB14E;
    goto L_4FB131;
L_4FB131:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4FB13Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4FB144u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FB14Bu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FB14E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4FB159u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB161u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FB168u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4FB175u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB183u; SPILL(); f_5753A2(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB18Fu; SPILL(); f_4FB440(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FB1B5;
    goto L_4FB198;
L_4FB198:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4FB1A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4FB1ABu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FB1B2u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FB1B5:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4FB1C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB1C6u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FB1CDu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4FB1D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4FB1E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FB1E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (!f.zf) goto L_4FB210;
    goto L_4FB1F3;
L_4FB1F3:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4FB1FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4FB206u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FB20Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FB210:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4FB21Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB224u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FB22Bu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4FB238u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB244u; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FB29E;
    goto L_4FB24D;
L_4FB24D:
    ecx = (uint32_t)(logic32(0, &f));
L_4FB250:
    eax = (uint32_t)(TL8((uint32_t)(ecx + ebx + 0x13u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(ecx + ebx + 0x12u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ecx + ebx + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ecx + ebx + 0xEu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ecx + ebx + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ecx + ebx + 0xAu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ecx + ebx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ecx + ebx + 0x6u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ecx + ebx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + ebx)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x4FB291u; SPILL(); f_4FB520(c); RELOAD();
    edi = (uint32_t)((uint32_t)(edi + 0x1u));
    ecx = (uint32_t)((uint32_t)(edi + edi*4));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_4FB250;
    goto L_4FB29E;
L_4FB29E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FB2C4;
    goto L_4FB2A7;
L_4FB2A7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4FB2B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4FB2BAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FB2C1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FB2C4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4FB2CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB2D5u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FB2DCu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4FB2E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4FB2F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FB2F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    if (!f.zf) goto L_4FB321;
    goto L_4FB304;
L_4FB304:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4FB30Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4FB317u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FB31Eu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FB321:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4FB32Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB335u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FB33Cu; SPILL(); f_4DFE70(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4FB34Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB358u; SPILL(); f_5753A2(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edi, &f);
    if ((f.cf || f.zf)) goto L_4FB3E0;
    goto L_4FB362;
L_4FB362:
    ecx = (uint32_t)(logic32(0, &f));
L_4FB364:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + esi)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + esi + 0x4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(edx, (uint32_t)0xFFu, &f);
    if ((!f.cf && !f.zf)) goto L_4FB3D5;
    goto L_4FB37E;
L_4FB37E:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x84u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FB3A4;
    goto L_4FB38F;
L_4FB38F:
L_4FB390:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), edx, &f);
    if (!f.cf) goto L_4FB39A;
    goto L_4FB395;
L_4FB395:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_4FB39E;
L_4FB39A:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4FB39E:
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4FB390;
    goto L_4FB3A4;
L_4FB3A4:
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_4FB3AD;
    goto L_4FB3A8;
L_4FB3A8:
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x10u)), &f);
    if (!f.cf) goto L_4FB3AF;
    goto L_4FB3AD;
L_4FB3AD:
    ecx = (uint32_t)(esi);
L_4FB3AF:
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_4FB3D2;
    goto L_4FB3B3;
L_4FB3B3:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FB3D2;
    goto L_4FB3BA;
L_4FB3BA:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    esp -= 4; M32(esp) = 0x4FB3C6u; SPILL(); f_47BBC0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    esp -= 4; M32(esp) = 0x4FB3D2u; SPILL(); f_47BBC0(c); RELOAD();
L_4FB3D2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4FB3D5:
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)((uint32_t)(edi + edi*4));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.cf) goto L_4FB364;
    goto L_4FB3E0;
L_4FB3E0:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FB406;
    goto L_4FB3E9;
L_4FB3E9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4FB3F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4FB3FCu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FB403u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FB406:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4FB411u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB417u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FB41Eu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4FB429u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4FB440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FB440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x130u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8Cu)));
    esi = (uint32_t)((uint32_t)(edi + 0x8Cu));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4FB477;
    goto L_4FB46B;
L_4FB46B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4FB471u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_4FB477:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    { uint32_t v_ = 0x5CDA58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB489u; SPILL(); f_482A60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xB0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6340u)); esp -= 4; M32(esp) = 0x4FB4BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4FB504;
    goto L_4FB4BF;
L_4FB4BF:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = TL32((uint32_t)(ecx + 0x44u)); esp -= 4; M32(esp) = 0x4FB4D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    TS32((uint32_t)(edi + 0xA0u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    TS32((uint32_t)(edi + 0xA4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi + 0xBCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)(eax));
L_4FB504:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4FB511u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FB520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FB520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59D99Au; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4FB559;
    goto L_4FB552;
L_4FB552:
    edi = (uint32_t)((uint32_t)0x10000u);
    goto L_4FB57C;
L_4FB559:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4FB565;
    goto L_4FB55E;
L_4FB55E:
    edi = (uint32_t)((uint32_t)0x100u);
    goto L_4FB57C;
L_4FB565:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4FB56F;
    goto L_4FB56A;
L_4FB56A:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFDu));
    goto L_4FB57C;
L_4FB56F:
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x1000000u);
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) { edi = (uint32_t)(ecx); }
L_4FB57C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4FB683;
    goto L_4FB587;
L_4FB587:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FB5AD;
    goto L_4FB590;
L_4FB590:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4FB59Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4FB5A3u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FB5AAu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FB5AD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4FB5B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB5BFu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FB5C6u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4FB5D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x2Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FB5FC;
    goto L_4FB5E1;
L_4FB5E1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    goto L_4FB5FE;
L_4FB5FC:
    esi = (uint32_t)(logic32(0, &f));
L_4FB5FE:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FB6CB;
    goto L_4FB60D;
L_4FB60D:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x10u)));
    TS16((uint32_t)(esi + 0x2u), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x14u)));
    TS16((uint32_t)(esi + 0x4u), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x18u)));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x1Cu)));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x20u)));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x24u)));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x28u)));
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x84u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FB66Fu; SPILL(); f_4FB740(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 44; SPILL(); return;
L_4FB683:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_4FB6CB;
    goto L_4FB688;
L_4FB688:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    TS16((uint32_t)(ebx + 0x64u), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x10u)));
    TS16((uint32_t)(ebx + 0x66u), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x14u)));
    TS16((uint32_t)(ebx + 0x68u), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x18u)));
    TS16((uint32_t)(ebx + 0x6Au), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x1Cu)));
    TS16((uint32_t)(ebx + 0x6Cu), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x20u)));
    TS16((uint32_t)(ebx + 0x6Eu), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x24u)));
    TS16((uint32_t)(ebx + 0x70u), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x28u)));
    TS16((uint32_t)(ebx + 0x72u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(ebx + 0x74u), (uint32_t)(edi));
L_4FB6CB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 44; SPILL(); return;
}

void f_4FB6E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FB6E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x84u)));
    edx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FB714;
    goto L_4FB6F9;
L_4FB6F9:
L_4FB700:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), esi, &f);
    if (!f.cf) goto L_4FB70A;
    goto L_4FB705;
L_4FB705:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_4FB70E;
L_4FB70A:
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4FB70E:
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4FB700;
    goto L_4FB714;
L_4FB714:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_4FB71D;
    goto L_4FB718;
L_4FB718:
    (void)sub32(esi, TL32((uint32_t)(edx + 0x10u)), &f);
    if (!f.cf) goto L_4FB71F;
    goto L_4FB71D;
L_4FB71D:
    edx = (uint32_t)(edi);
L_4FB71F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x84u)), &f);
    if (f.zf) goto L_4FB730;
    goto L_4FB729;
L_4FB729:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4FB730:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FB740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FB740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59D9C0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    ebx = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)(((uint8_t)ecx));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4FB783:
    (void)sub8(TL8((uint32_t)(edx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FB7B1;
    goto L_4FB789;
L_4FB789:
    edi = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)(ecx >> 8)) & ((uint8_t)(ecx >> 8))), &f);
    if (f.zf) goto L_4FB799;
    goto L_4FB78F;
L_4FB78F:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(esi)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    goto L_4FB7A1;
L_4FB799:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.cf);
L_4FB7A1:
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)(((uint8_t)ecx));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_4FB7AC;
    goto L_4FB7A8;
L_4FB7A8:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    goto L_4FB783;
L_4FB7AC:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    goto L_4FB783;
L_4FB7B1:
    eax = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_4FB7FC;
    goto L_4FB7BA;
L_4FB7BA:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edi, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4FB7F1;
    goto L_4FB7C0;
L_4FB7C0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_4FB7C7:
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4FB7D2u; SPILL(); f_492800(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4FB7F1:
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    esp -= 4; M32(esp) = 0x4FB7F9u; SPILL(); f_427410(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4FB7FC:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)sub32(ecx, TL32((uint32_t)(esi)), &f);
    if (!f.cf) goto L_4FB80D;
    goto L_4FB803;
L_4FB803:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    goto L_4FB7C7;
L_4FB80D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4FB82C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FB82C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB835u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4FB835u);
    { SPILL(); rt_call(c, 0x4FB836u); return; }
}

void f_4FB850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FB850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CDBF0u));
    if (f.zf) goto L_4FB86D;
    goto L_4FB862;
L_4FB862:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB86Au; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FB86D:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FB880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FB880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59D9E8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5CDBF0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5CDBE8u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FB8F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FB8F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59DA18u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CDBE8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CDBF0u));
    if (f.zf) goto L_4FB93D;
    goto L_4FB932;
L_4FB932:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB93Au; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FB93D:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FB960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FB960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59DA48u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5CDBE8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5CDBF0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FB9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FB9B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x218u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4FB9E2;
    goto L_4FB9DD;
L_4FB9DD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_4FB9ED;
L_4FB9E2:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4FB9EB;
    goto L_4FB9E7;
L_4FB9E7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_4FB9ED;
L_4FB9EB:
    eax = (uint32_t)(esi);
L_4FB9ED:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    { uint32_t v_ = 0x5CDA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FB9FFu; SPILL(); f_482A60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6104u)); esp -= 4; M32(esp) = 0x4FBA1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_4FBA8B;
    goto L_4FBA25;
L_4FBA25:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4FBA32;
    goto L_4FBA2D;
L_4FBA2D:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_4FBA39;
L_4FBA32:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4FBA39;
    goto L_4FBA37;
L_4FBA37:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_4FBA39:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CDA78u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FBA50u; SPILL(); f_4319B0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    eax = (uint32_t)((uint32_t)(edx + 0x58u));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4FBA69;
    goto L_4FBA64;
L_4FBA64:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_4FBA70;
L_4FBA69:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4FBA70;
    goto L_4FBA6E;
L_4FBA6E:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4FBA70:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edx + 0x50u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A62C4u)); esp -= 4; M32(esp) = 0x4FBA83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1u));
    goto L_4FBB03;
L_4FBA8B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6158u)); esp -= 4; M32(esp) = 0x4FBA94u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FBAA0u; SPILL(); f_574EF6(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4FBAB8;
    goto L_4FBAA9;
L_4FBAA9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60D4u)); esp -= 4; M32(esp) = 0x4FBAB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1u));
    goto L_4FBB03;
L_4FBAB8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60F4u)); esp -= 4; M32(esp) = 0x4FBACFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60D4u)); esp -= 4; M32(esp) = 0x4FBAD6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDECu)), eax, &f);
    if (f.zf) goto L_4FBAF5;
    goto L_4FBAE4;
L_4FBAE4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FBAEAu; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1u));
    goto L_4FBB03;
L_4FBAF5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
L_4FBB03:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4FBB19u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4FBB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FBB20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59DB36u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF28u));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFF28u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    M8((uint32_t)(ebp + 0xFFFFFF80u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    (void)sub32(eax, (uint32_t)0x13u, &f);
    if ((!f.cf && !f.zf)) goto L_4FBF9F;
    goto L_4FBBEE;
L_4FBBEE:
    { jt_ = TL32((uint32_t)(eax*4 + 0x4FC008u)); goto L_dispatch; }
L_4FBBF5:
    { uint32_t v_ = 0x5CDAE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x4FBC05u; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x5CDAF8u; esp -= 4; M32(esp) = v_; }
    goto L_4FBDE3;
L_4FBC0F:
    { uint32_t v_ = 0x5CDB0Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x4FBC1Fu; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x5CDB1Cu; esp -= 4; M32(esp) = v_; }
    goto L_4FBDE3;
L_4FBC29:
    { uint32_t v_ = 0x5CDAE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x4FBC39u; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x5CDAB4u; esp -= 4; M32(esp) = v_; }
    goto L_4FBDE3;
L_4FBC43:
    { uint32_t v_ = 0x5CDAE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x4FBC53u; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x5CDAC0u; esp -= 4; M32(esp) = v_; }
    goto L_4FBDE3;
L_4FBC5D:
    { uint32_t v_ = 0x5CDAE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x4FBC6Du; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x5CDAD0u; esp -= 4; M32(esp) = v_; }
    goto L_4FBDE3;
L_4FBC77:
    { uint32_t v_ = 0x5CDB0Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x4FBC87u; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x5CDADCu; esp -= 4; M32(esp) = v_; }
    goto L_4FBDE3;
L_4FBC91:
    { uint32_t v_ = 0x5CDAE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x4FBCA1u; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x5CDB6Cu; esp -= 4; M32(esp) = v_; }
    goto L_4FBDE3;
L_4FBCAB:
    { uint32_t v_ = 0x5CDAE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x4FBCBBu; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x5CDB7Cu; esp -= 4; M32(esp) = v_; }
    goto L_4FBDE3;
L_4FBCC5:
    { uint32_t v_ = 0x5CDAE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x4FBCD5u; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x5CDB94u; esp -= 4; M32(esp) = v_; }
    goto L_4FBDE3;
L_4FBCDF:
    { uint32_t v_ = 0x5CDAE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x4FBCEFu; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x5CDBA0u; esp -= 4; M32(esp) = v_; }
    goto L_4FBDE3;
L_4FBCF9:
    { uint32_t v_ = 0x5CDB0Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x4FBD09u; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x5CDB28u; esp -= 4; M32(esp) = v_; }
    goto L_4FBDE3;
L_4FBD13:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_4FBD28:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_4FBD2E:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    esp -= 4; M32(esp) = 0x4FBD44u; SPILL(); f_426270(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x4FBD56u; SPILL(); f_426270(c); RELOAD();
    goto L_4FBFE5;
L_4FBD5B:
    { uint32_t v_ = 0x5CDAE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x4FBD6Bu; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x5CDB34u; esp -= 4; M32(esp) = v_; }
    goto L_4FBDE3;
L_4FBD72:
    { uint32_t v_ = 0x5CDAE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x4FBD82u; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x5CDB48u; esp -= 4; M32(esp) = v_; }
    goto L_4FBDE3;
L_4FBD89:
    { uint32_t v_ = 0x5CDAE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x4FBD99u; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x5CDB58u; esp -= 4; M32(esp) = v_; }
    goto L_4FBDE3;
L_4FBDA0:
    { uint32_t v_ = 0x5CDAE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x4FBDB0u; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x5CDBB0u; esp -= 4; M32(esp) = v_; }
    goto L_4FBDE3;
L_4FBDB7:
    { uint32_t v_ = 0x5CDB0Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x4FBDC7u; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x5CDBC8u; esp -= 4; M32(esp) = v_; }
    goto L_4FBDE3;
L_4FBDCE:
    { uint32_t v_ = 0x5CDB0Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x4FBDDEu; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x5CDBD4u; esp -= 4; M32(esp) = v_; }
L_4FBDE3:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    esp -= 4; M32(esp) = 0x4FBDEEu; SPILL(); f_4261C0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF10u));
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FBE12u; SPILL(); f_4FB9B0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_4FBF75;
    goto L_4FBE1B;
L_4FBE1B:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x16Cu)); esp -= 4; M32(esp) = 0x4FBE32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4FBF6D;
    goto L_4FBE3B;
L_4FBE3B:
    esp -= 4; M32(esp) = 0x4FBE40u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FBE67u; SPILL(); f_4FB9B0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_4FBF75;
    goto L_4FBE70;
L_4FBE70:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)((uint32_t)(edi + 0xCu));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x1A8u)); esp -= 4; M32(esp) = 0x4FBE87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4FBF6D;
    goto L_4FBE90;
L_4FBE90:
    esp -= 4; M32(esp) = 0x4FBE95u; SPILL(); f_574EF1(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x4FC064u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x4FC058u)); goto L_dispatch; }
L_4FBEA9:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint16_t)((uint16_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD2u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)((uint32_t)0x1000Cu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)((uint32_t)0x5u);
    M32((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint32_t)((uint32_t)0x40014u);
L_4FBED7:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)((uint32_t)0xFF000Au);
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)((uint32_t)0x110000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x158u)); esp -= 4; M32(esp) = 0x4FBEF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_4FBD28;
    goto L_4FBEFA;
L_4FBEFA:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1u));
    goto L_4FBD2E;
L_4FBF05:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint16_t)((uint16_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCAu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint32_t)((uint32_t)0x1000Cu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFD2u)) = (uint32_t)((uint32_t)0x5u);
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)((uint32_t)0x10014u);
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)((uint32_t)0x105u);
    M32((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint32_t)((uint32_t)0x4001Cu);
    goto L_4FBED7;
L_4FBF43:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF78u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4FBF6B;
    goto L_4FBF5D;
L_4FBF5D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FBF68u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4FBF6B:
    goto L_4FBFC7;
L_4FBF6D:
    esp -= 4; M32(esp) = 0x4FBF72u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4FBF75:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF78u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4FBF9D;
    goto L_4FBF8F;
L_4FBF8F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FBF9Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4FBF9D:
    goto L_4FBFC7;
L_4FBF9F:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF78u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4FBFC7;
    goto L_4FBFB9;
L_4FBFB9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FBFC4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4FBFC7:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF20u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4FBFE5;
    goto L_4FBFD7;
L_4FBFD7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FBFE2u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4FBFE5:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4FBFFFu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4FBB20u: goto L_4FBB20; case 0x4FBBEEu: goto L_4FBBEE; case 0x4FBBF5u: goto L_4FBBF5; case 0x4FBC0Fu: goto L_4FBC0F; case 0x4FBC29u: goto L_4FBC29; case 0x4FBC43u: goto L_4FBC43; case 0x4FBC5Du: goto L_4FBC5D; case 0x4FBC77u: goto L_4FBC77; case 0x4FBC91u: goto L_4FBC91; case 0x4FBCABu: goto L_4FBCAB; case 0x4FBCC5u: goto L_4FBCC5; case 0x4FBCDFu: goto L_4FBCDF; case 0x4FBCF9u: goto L_4FBCF9; case 0x4FBD13u: goto L_4FBD13; case 0x4FBD28u: goto L_4FBD28; case 0x4FBD2Eu: goto L_4FBD2E; case 0x4FBD5Bu: goto L_4FBD5B; case 0x4FBD72u: goto L_4FBD72; case 0x4FBD89u: goto L_4FBD89; case 0x4FBDA0u: goto L_4FBDA0; case 0x4FBDB7u: goto L_4FBDB7; case 0x4FBDCEu: goto L_4FBDCE; case 0x4FBDE3u: goto L_4FBDE3; case 0x4FBE1Bu: goto L_4FBE1B; case 0x4FBE3Bu: goto L_4FBE3B; case 0x4FBE70u: goto L_4FBE70; case 0x4FBE90u: goto L_4FBE90; case 0x4FBEA9u: goto L_4FBEA9; case 0x4FBED7u: goto L_4FBED7; case 0x4FBEFAu: goto L_4FBEFA; case 0x4FBF05u: goto L_4FBF05; case 0x4FBF43u: goto L_4FBF43; case 0x4FBF5Du: goto L_4FBF5D; case 0x4FBF6Bu: goto L_4FBF6B; case 0x4FBF6Du: goto L_4FBF6D; case 0x4FBF75u: goto L_4FBF75; case 0x4FBF8Fu: goto L_4FBF8F; case 0x4FBF9Du: goto L_4FBF9D; case 0x4FBF9Fu: goto L_4FBF9F; case 0x4FBFB9u: goto L_4FBFB9; case 0x4FBFC7u: goto L_4FBFC7; case 0x4FBFD7u: goto L_4FBFD7; case 0x4FBFE5u: goto L_4FBFE5; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4FC008(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FC008:
    ebx = (uint32_t)(inc32(ebx, &f));
    esp = (uint32_t)((uint32_t)0xBC29004Fu);
    edi = (uint32_t)(dec32(edi, &f));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), ((uint8_t)eax), &f)) << 8);
    esp = (uint32_t)((uint32_t)0xBCF9004Fu);
    edi = (uint32_t)(dec32(edi, &f));
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)edx), &f)));
    ebp = (uint32_t)((uint32_t)0xBD89004Fu);
    edi = (uint32_t)(dec32(edi, &f));
    TS8((uint32_t)(eax + 0x5B004FBDu), (uint8_t)(add8(TL8((uint32_t)(eax + 0x5B004FBDu)), ((uint8_t)(eax >> 8)), &f)));
    ebp = (uint32_t)((uint32_t)0xBCAB004Fu);
    edi = (uint32_t)(dec32(edi, &f));
    TS8((uint32_t)(edi + 0xF5004FBFu), (uint8_t)(add8(TL8((uint32_t)(edi + 0xF5004FBFu)), ((uint8_t)ebx), &f)));
    ebx = (uint32_t)((uint32_t)0xBC0F004Fu);
    edi = (uint32_t)(dec32(edi, &f));
    TS8((uint32_t)(ebx + 0xFFFFFFBCu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xFFFFFFBCu)), ((uint8_t)eax), &f)));
    edi = (uint32_t)(dec32(edi, &f));
    TS8((uint32_t)(ebp + 0xFFFFFFBCu), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xFFFFFFBCu)), ((uint8_t)ebx), &f)));
    edi = (uint32_t)(dec32(edi, &f));
    TS8((uint32_t)(edi + 0xFFFFFFBCu), (uint8_t)(add8(TL8((uint32_t)(edi + 0xFFFFFFBCu)), ((uint8_t)(edx >> 8)), &f)));
    edi = (uint32_t)(dec32(edi, &f));
    TS8((uint32_t)(ecx + 0xDF004FBCu), (uint8_t)(add8(TL8((uint32_t)(ecx + 0xDF004FBCu)), ((uint8_t)edx), &f)));
    esp = (uint32_t)((uint32_t)0xBD72004Fu);
    edi = (uint32_t)(dec32(edi, &f));
    TS8((uint32_t)(edi + 0xCE004FBDu), (uint8_t)(add8(TL8((uint32_t)(edi + 0xCE004FBDu)), ((uint8_t)(edx >> 8)), &f)));
    ebp = (uint32_t)((uint32_t)0xBEA9004Fu);
    edi = (uint32_t)(dec32(edi, &f));
    TS8((uint32_t)(0x43004FBFu), (uint8_t)(add8(TL8((uint32_t)(0x43004FBFu)), ((uint8_t)eax), &f)));
    edi = (uint32_t)((uint32_t)0x4Fu);
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    SPILL(); rt_int3(c, 0x4FC078u);
    { SPILL(); rt_call(c, 0x4FC079u); return; }
}

void f_4FC058(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FC058:
    (void)logic32((uint32_t)(eax & (uint32_t)0x5004FBEu), &f);
    edi = (uint32_t)((uint32_t)0xBF43004Fu);
    edi = (uint32_t)(dec32(edi, &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(eax)), &f));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    esp = (uint32_t)(add32(esp, ecx, &f));
    SPILL(); rt_int3(c, 0x4FC079u);
    { SPILL(); rt_call(c, 0x4FC07Au); return; }
}

void f_4FC064(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FC064:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    SPILL(); rt_int3(c, 0x4FC078u);
    { SPILL(); rt_call(c, 0x4FC079u); return; }
}

void f_4FC080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FC080:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x170u)); esp -= 4; M32(esp) = 0x4FC092u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = TL32((uint32_t)(ecx + 0x1ACu)); esp -= 4; M32(esp) = 0x4FC0A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = TL32((uint32_t)(ecx + 0x15Cu)); esp -= 4; M32(esp) = 0x4FC0B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FC0C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FC0C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x7A6670u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
L_4FC0D0:
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(eax*4 + 0x7A666Cu)) * (int32_t)(uint32_t)0x10DCDu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(eax*4 + 0x7A6670u), (uint32_t)(ecx));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x270u, &f);
    if ((f.sf != f.of)) goto L_4FC0D0;
    goto L_4FC0EA;
L_4FC0EA:
    TS32((uint32_t)(0x65A1E0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FC100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FC100:
    eax = (uint32_t)(TL32((uint32_t)(0x65A1E0u)));
    (void)sub32(eax, (uint32_t)0x270u, &f);
    if ((f.sf != f.of)) goto L_4FC1E5;
    goto L_4FC110;
L_4FC110:
    (void)sub32(eax, (uint32_t)0x271u, &f);
    if (!f.zf) goto L_4FC124;
    goto L_4FC117;
L_4FC117:
    { uint32_t v_ = 0x1105u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FC121u; SPILL(); f_4FC0C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4FC124:
    edx = (uint32_t)(logic32(0, &f));
L_4FC130:
    ecx = (uint32_t)(TL32((uint32_t)(edx*4 + 0x7A6674u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(edx*4 + 0x7A6670u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(edx*4 + 0x7A6670u))), &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax*4 + 0x5CDBF4u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(edx*4 + 0x7A6CA4u))), &f));
    TS32((uint32_t)(edx*4 + 0x7A6670u), (uint32_t)(ecx));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, (uint32_t)0xE3u, &f);
    if ((f.sf != f.of)) goto L_4FC130;
    goto L_4FC170;
L_4FC170:
    (void)sub32(edx, (uint32_t)0x26Fu, &f);
    if ((f.sf == f.of)) goto L_4FC1B1;
    goto L_4FC178;
L_4FC178:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edx*4 + 0x7A6670u));
L_4FC180:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(esi + 0x4u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5CDBF4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(esi + 0xFFFFFC74u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x7A702Cu, &f);
    if ((f.sf != f.of)) goto L_4FC180;
    goto L_4FC1B0;
L_4FC1B0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4FC1B1:
    ecx = (uint32_t)(TL32((uint32_t)(0x7A6670u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(0x7A702Cu))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(0x7A702Cu))), &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax*4 + 0x5CDBF4u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(0x7A6CA0u))), &f));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x7A702Cu), (uint32_t)(ecx));
L_4FC1E5:
    ecx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x7A6670u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x65A1E0u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0xBu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFF3A58ADu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFDF8Cu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xFu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x12u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    esp += 4; SPILL(); return;
}

void f_4FC220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FC220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FC22Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x79126Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FC240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FC240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x7912A8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FC250u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edx);
    TS32((uint32_t)(0x79126Cu), (uint32_t)(inc32(TL32((uint32_t)(0x79126Cu)), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    c->xmm[1].u[0] = edx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].d[0] = s_.i[0]; c->xmm[1].d[1] = s_.i[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(ecx*8 + 0x633FC0u));
    c->xmm[1].d[0] = c->xmm[1].d[0] + MF64((uint32_t)(edx*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FC2A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FC2A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CFD1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x5CDBFCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FC2D7u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FC300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FC300:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59DB92u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CC1C4u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)((uint32_t)(edi + 0x8u));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CDC0Cu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4FC354u; SPILL(); f_42B8F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FC37E;
    goto L_4FC361;
L_4FC361:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4FC36Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4FC374u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FC37Bu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FC37E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4FC389u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FC390u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FC397u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4FC3A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FC3BA;
    goto L_4FC3AF;
L_4FC3AF:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FC3B6u; SPILL(); f_4FC7B0(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_4FC3BC;
L_4FC3BA:
    esi = (uint32_t)(logic32(0, &f));
L_4FC3BC:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FC3CA;
    goto L_4FC3C7;
L_4FC3C7:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_4FC3CA:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4FC3D9u; SPILL(); f_4FC6E0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FC401;
    goto L_4FC3E1;
L_4FC3E1:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4FC401;
    goto L_4FC3E7;
L_4FC3E7:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FC3F6u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FC401u; SPILL(); f_42B860(c); RELOAD();
L_4FC401:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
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

void f_4FC420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FC420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59DBD3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)((uint32_t)(edi + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FC46Bu; SPILL(); f_4FC630(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FC476u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CC1C4u));
    if (f.zf) goto L_4FC49D;
    goto L_4FC492;
L_4FC492:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FC49Au; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FC49D:
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FC530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FC530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59DC39u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    ecx = (uint32_t)(TL32((uint32_t)(0x791274u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x8u));
    esp -= 4; M32(esp) = 0x4FC574u; SPILL(); f_4340A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FC57Bu; SPILL(); f_433EE0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FC583;
    goto L_4FC581;
L_4FC581:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_4FC583:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4FC5A9;
    goto L_4FC5A6;
L_4FC5A6:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
L_4FC5A9:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FC630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FC630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FC697;
    goto L_4FC63D;
L_4FC63D:
L_4FC640:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FC684;
    goto L_4FC664;
L_4FC664:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4FC684;
    goto L_4FC66A;
L_4FC66A:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FC679u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FC684u; SPILL(); f_42B860(c); RELOAD();
L_4FC684:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4FC691;
    goto L_4FC68A;
L_4FC68A:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_4FC691:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FC640;
    goto L_4FC697;
L_4FC697:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4FC6B8;
    goto L_4FC69F;
L_4FC69F:
L_4FC6A0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(dec32(edi, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FC6B4;
    goto L_4FC6AB;
L_4FC6AB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FC6B1u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4FC6B4:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4FC6A0;
    goto L_4FC6B8;
L_4FC6B8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FC6C9;
    goto L_4FC6C0;
L_4FC6C0:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FC6C9u; SPILL(); f_42BAF0(c); RELOAD();
L_4FC6C9:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FC6E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FC6E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596E95u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_4FC727;
    goto L_4FC714;
L_4FC714:
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_4FC727;
    goto L_4FC71F;
L_4FC71F:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FC727u; SPILL(); f_42B980(c); RELOAD();
L_4FC727:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax*4 + 0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & eax), &f)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(esi + 0xCu)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)(ecx*4));
    (void)sub32(TL32((uint32_t)(ebx + eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FC76B;
    goto L_4FC755;
L_4FC755:
    edx = (uint32_t)((uint32_t)0x4u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x4FC762u; SPILL(); f_4263E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx + ecx), (uint32_t)(eax));
L_4FC76B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x3u), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + ebx)));
    ecx = (uint32_t)((uint32_t)(eax + edi*4));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4FC790;
    goto L_4FC782;
L_4FC782:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FC790;
    goto L_4FC78D;
L_4FC78D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_4FC790:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FC7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FC7B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59DCD7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CC1C4u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CDC18u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CDC44u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    esi = (uint32_t)((uint32_t)(edi + 0x1Cu));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CDC70u));
    eax = (uint32_t)((uint32_t)(esi + 0x14u));
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x40u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FC87Du; SPILL(); f_4DDF70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FC889u; SPILL(); f_4306A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4FC89E;
    goto L_4FC893;
L_4FC893:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FC89Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4FC89E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4FC8BEu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FC8D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FC8D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59DD23u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CDC70u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4FC922;
    goto L_4FC918;
L_4FC918:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FC91Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4FC922:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FC930u; SPILL(); f_4FC960(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4FC941;
    goto L_4FC936;
L_4FC936:
    { uint32_t v_ = 0x70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FC93Eu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FC941:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FC960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FC960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59DD7Cu; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FC9B9;
    goto L_4FC999;
L_4FC999:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4FC9B9;
    goto L_4FC99F;
L_4FC99F:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FC9AEu; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FC9B9u; SPILL(); f_42B860(c); RELOAD();
L_4FC9B9:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FC9E4;
    goto L_4FC9C4;
L_4FC9C4:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4FC9E4;
    goto L_4FC9CA;
L_4FC9CA:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FC9D9u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FC9E4u; SPILL(); f_42B860(c); RELOAD();
L_4FC9E4:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FCA0F;
    goto L_4FC9EF;
L_4FC9EF:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4FCA0F;
    goto L_4FC9F5;
L_4FC9F5:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FCA04u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FCA0Fu; SPILL(); f_42B860(c); RELOAD();
L_4FCA0F:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FCA3A;
    goto L_4FCA1A;
L_4FCA1A:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4FCA3A;
    goto L_4FCA20;
L_4FCA20:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FCA2Fu; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FCA3Au; SPILL(); f_42B860(c); RELOAD();
L_4FCA3A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CC1C4u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FCB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FCB20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(ecx + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4FCB4B;
    goto L_4FCB29;
L_4FCB29:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FCB4A;
    goto L_4FCB31;
L_4FCB31:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4FCB43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4FCB31;
    goto L_4FCB4A;
L_4FCB4A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4FCB4B:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FCB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FCB50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(ecx + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4FCB83;
    goto L_4FCB59;
L_4FCB59:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FCB82;
    goto L_4FCB61;
L_4FCB61:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4FCB65:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FCB6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4FCB7A;
    goto L_4FCB72;
L_4FCB72:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4FCB7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4FCB7A:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4FCB65;
    goto L_4FCB81;
L_4FCB81:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_4FCB82:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4FCB83:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FCB90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FCB90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(ecx + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4FCBB6;
    goto L_4FCB99;
L_4FCB99:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FCBB5;
    goto L_4FCBA1;
L_4FCBA1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4FCBA5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4FCBADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4FCBA5;
    goto L_4FCBB4;
L_4FCBB4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_4FCBB5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4FCBB6:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FCBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FCBC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CFD1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x5CDC98u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FCBF7u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FCC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FCC20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ecx + 0x18u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FCC30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FCC30:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x18u)));
    esp += 4; SPILL(); return;
}

void f_4FCC40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FCC40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CFD1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ecx + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FCC76u; SPILL(); f_42CBC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FCCA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FCCA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x1Cu));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_4FCCE3;
    goto L_4FCCAF;
L_4FCCAF:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4FCCB9u; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4FCCD3;
    goto L_4FCCC1;
L_4FCCC1:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FCCCDu; SPILL(); f_426220(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4FCCD3:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4FCCDA;
    goto L_4FCCD8;
L_4FCCD8:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_4FCCDA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4FCCE3u; SPILL(); f_426220(c); RELOAD();
L_4FCCE3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FCCF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FCCF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4FCCFBu; SPILL(); f_4FC960(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4FCD0C;
    goto L_4FCD01;
L_4FCD01:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FCD09u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FCD0C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FCD20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FCD20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59DDA8u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CC1C4u));
    if (f.zf) goto L_4FCD67;
    goto L_4FCD5C;
L_4FCD5C:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FCD64u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FCD67:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FCD80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FCD80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CFD1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FCDB6u; SPILL(); f_42CBC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FCDE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FCDE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59DDE2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FCE2D;
    goto L_4FCE10;
L_4FCE10:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4FCE1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4FCE23u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FCE2Au; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FCE2D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4FCE38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x3C4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FCE42u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FCE49u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4FCE56u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FCE86;
    goto L_4FCE64;
L_4FCE64:
    { uint32_t v_ = 0x4FA260u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4FA100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x4u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0xF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FCE84u; SPILL(); f_565EDA(c); RELOAD();
    goto L_4FCE88;
L_4FCE86:
    esi = (uint32_t)(logic32(0, &f));
L_4FCE88:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)(esi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FCEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FCEB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x214u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4FCF33;
    goto L_4FCECF;
L_4FCECF:
    ecx = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_4FCED4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4FCED4;
    goto L_4FCEDB;
L_4FCEDB:
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    esp -= 4; M32(esp) = 0x4FCEF5u; SPILL(); f_4FDBD0(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)M32((uint32_t)(ebp + 0x14u)) * (int32_t)(uint32_t)0xF0u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax)), &f));
    if (f.zf) goto L_4FCF33;
    goto L_4FCF08;
L_4FCF08:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FCF33u; SPILL(); f_4FA7E0(c); RELOAD();
L_4FCF33:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4FCF3Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_4FCF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FCF50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59DE18u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
L_4FCF90:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4FD015;
    goto L_4FCF9A;
L_4FCF9A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FCFA3u; SPILL(); f_4FCD80(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4FCFBC;
    goto L_4FCFB7;
L_4FCFB7:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_4FCFC3;
L_4FCFBC:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4FCFC3;
    goto L_4FCFC1;
L_4FCFC1:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4FCFC3:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4FCFD0;
    goto L_4FCFCB;
L_4FCFCB:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_4FCFD7;
L_4FCFD0:
    (void)sub32(edi, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4FCFD7;
    goto L_4FCFD5;
L_4FCFD5:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_4FCFD7:
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_4FCFF4;
    goto L_4FCFDB;
L_4FCFDB:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_4FCFF0;
    goto L_4FCFE1;
L_4FCFE1:
    esi = (uint32_t)(sub32(esi, eax, &f));
L_4FCFE3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4FCFF4;
    goto L_4FCFEA;
L_4FCFEA:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(edx, edi, &f);
    if ((f.sf != f.of)) goto L_4FCFE3;
    goto L_4FCFF0;
L_4FCFF0:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4FCFF6;
L_4FCFF4:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4FCFF6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4FD00E;
    goto L_4FD003;
L_4FD003:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FD00Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4FD00E:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_4FD035;
    goto L_4FD012;
L_4FD012:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
L_4FD015:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x3C0u, &f);
    if (!f.cf) goto L_4FD03A;
    goto L_4FD02D;
L_4FD02D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    goto L_4FCF90;
L_4FD035:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    goto L_4FD03F;
L_4FD03A:
    eax = (uint32_t)((uint32_t)0x1u);
L_4FD03F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4FD057u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FD060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x218u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)((uint32_t)(ecx + 0x1u));
L_4FD084:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4FD084;
    goto L_4FD08B;
L_4FD08B:
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    esp -= 4; M32(esp) = 0x4FD0A5u; SPILL(); f_4FDBD0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { int64_t r_ = (int64_t)(int32_t)M32((uint32_t)(ebp + 0x8u)) * (int32_t)(uint32_t)0xF0u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax)), &f));
    esp -= 4; M32(esp) = 0x4FD0D6u; SPILL(); f_4FA670(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4FD0E3u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_4FD0F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD0F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
L_4FD101:
    eax = (uint32_t)(TL32((uint32_t)(ebx*8 + 0x5C471Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FD119;
    goto L_4FD10E;
L_4FD10E:
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_4FD119;
    goto L_4FD112;
L_4FD112:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(TL8((uint32_t)(ecx + eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FD112;
    goto L_4FD119;
L_4FD119:
    (void)sub32(edi, TL32((uint32_t)(edx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4FD123;
    goto L_4FD11E;
L_4FD11E:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    goto L_4FD12E;
L_4FD123:
    (void)sub32(edi, TL32((uint32_t)(edx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4FD12C;
    goto L_4FD128;
L_4FD128:
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    goto L_4FD12E;
L_4FD12C:
    esi = (uint32_t)(edx);
L_4FD12E:
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_4FD15E;
    goto L_4FD132;
L_4FD132:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_4FD14D;
    goto L_4FD138;
L_4FD138:
    esi = (uint32_t)(sub32(esi, eax, &f));
L_4FD140:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4FD15B;
    goto L_4FD147;
L_4FD147:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(edx, edi, &f);
    if ((f.sf != f.of)) goto L_4FD140;
    goto L_4FD14D;
L_4FD14D:
    eax = (uint32_t)(TL32((uint32_t)(ebx*8 + 0x5C4718u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FD15B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4FD15E:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, (uint32_t)0x16u, &f);
    if ((f.sf != f.of)) goto L_4FD101;
    goto L_4FD164;
L_4FD164:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FD170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4FD17Bu; SPILL(); f_4FD320(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4FD194;
    goto L_4FD17F;
L_4FD17F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4FD194:
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(esi), (uint16_t)((uint16_t)0x101u));
    esp -= 4; M32(esp) = 0x4FD1A0u; SPILL(); f_52F120(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FD1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD1C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FD1DE;
    goto L_4FD1CA;
L_4FD1CA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4FD1DE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(edx + 0x8u)), &f);
    if (f.cf) goto L_4FD1FC;
    goto L_4FD1E7;
L_4FD1E7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4FD1FC:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(esi + ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(edx + 0xCu)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4FD220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FD242;
    goto L_4FD22C;
L_4FD22C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4FD242:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FD22C;
    goto L_4FD248;
L_4FD248:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    esp -= 4; M32(esp) = 0x4FD256u; SPILL(); f_530360(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    esp -= 4; M32(esp) = 0x4FD262u; SPILL(); f_530450(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x2u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    esp -= 4; M32(esp) = 0x4FD26Fu; SPILL(); f_530540(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(esi);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x4FD27Eu; SPILL(); f_530640(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4FD2A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD2A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FD2BC;
    goto L_4FD2A8;
L_4FD2A8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4FD2BC:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FD2A8;
    goto L_4FD2C2;
L_4FD2C2:
    esp -= 4; M32(esp) = 0x4FD2C7u; SPILL(); f_52EBD0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FD2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD2E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FD2FC;
    goto L_4FD2E8;
L_4FD2E8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4FD2FC:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FD2E8;
    goto L_4FD302;
L_4FD302:
    esp -= 4; M32(esp) = 0x4FD307u; SPILL(); f_52EE50(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FD320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD320:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FD334;
    goto L_4FD32B;
L_4FD32B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FD331u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4FD334:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FD35A;
    goto L_4FD33D;
L_4FD33D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4FD348u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4FD350u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FD357u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FD35A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4FD365u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x850u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FD36Fu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FD376u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4FD383u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4FD38F;
    goto L_4FD38A;
L_4FD38A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FD38F:
    { uint32_t v_ = 0x850u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x84Cu));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4FD3AAu; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FD3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD3C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x4BEu);
    ecx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ebx = (uint32_t)(neg32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x4BEu));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0xBu));
    if (!f.zf) goto L_4FD415;
    goto L_4FD3F8;
L_4FD3F8:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4FD403u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4FD40Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FD412u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FD415:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4FD420u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FD426u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FD42Du; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4FD43Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x12F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x4FD44Au; SPILL(); f_567AD0(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(edi)), esi, &f);
    if ((f.cf || f.zf)) goto L_4FD468;
    goto L_4FD453;
L_4FD453:
    edx = (uint32_t)((uint32_t)0x798000u);
L_4FD458:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(eax + ecx*4), (uint32_t)(edx));
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if (f.cf) goto L_4FD458;
    goto L_4FD468;
L_4FD468:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4FD480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD480:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_4FD4A4;
    goto L_4FD491;
L_4FD491:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4FD4A4:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FD4B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD4B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FD4CE;
    goto L_4FD4C0;
L_4FD4C0:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FD4CBu; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_4FD4CE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4FD4EE;
    goto L_4FD4DC;
L_4FD4DC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FD4EBu; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_4FD4EE:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    if (f.zf) goto L_4FD51F;
    goto L_4FD502;
L_4FD502:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_4FD51F;
    goto L_4FD509;
L_4FD509:
L_4FD510:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + ecx*2), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x20u)), &f);
    if ((f.sf != f.of)) goto L_4FD510;
    goto L_4FD51F;
L_4FD51F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FD530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(ecx);
    edx = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
L_4FD540:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4FD540;
    goto L_4FD547;
L_4FD547:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
    (void)sub32(esi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_4FD55C;
    goto L_4FD558;
L_4FD558:
    edx = (uint32_t)(logic32(0, &f));
    goto L_4FD566;
L_4FD55C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + esi));
    edx = (uint32_t)(add32(edx, ecx, &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
L_4FD566:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, edi, &f));
L_4FD570:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS8((uint32_t)(edx + ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4FD570;
    goto L_4FD57D;
L_4FD57D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4FD5A5;
    goto L_4FD588;
L_4FD588:
    edi = (uint32_t)((uint32_t)0x77u);
    edi = (uint32_t)(sub32(edi, edx, &f));
L_4FD590:
    ecx = (uint32_t)((uint32_t)(edi + edx));
    eax = (uint32_t)(((uint8_t)eax));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4FD590;
    goto L_4FD5A5;
L_4FD5A5:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0x20u)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(dec16(((uint16_t)eax), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)esi)), &f));
    ecx = (uint32_t)(((uint16_t)edi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(eax + ecx*4), (uint32_t)(esi));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub16(TL16((uint32_t)(edx + ecx*2)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_4FD5DC;
    goto L_4FD5CE;
L_4FD5CE:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
L_4FD5D2:
    ecx = (uint32_t)(inc32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    (void)sub16(TL16((uint32_t)(edx + ecx*2)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_4FD5D2;
    goto L_4FD5DC;
L_4FD5DC:
    TS16((uint32_t)(edx + ecx*2), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4FD5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD5F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FD62D;
    goto L_4FD5FE;
L_4FD5FE:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4FD62D;
    goto L_4FD603;
L_4FD603:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FD60Au; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FD615u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_4FD626;
    goto L_4FD61D;
L_4FD61D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4FD626u; SPILL(); f_4FD670(c); RELOAD();
L_4FD626:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4FD62D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FD640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4FD655;
    goto L_4FD64E;
L_4FD64E:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4FD655:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FD670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
L_4FD680:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4FD680;
    goto L_4FD687;
L_4FD687:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)sub32(esi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_4FD69A;
    goto L_4FD696;
L_4FD696:
    ebx = (uint32_t)(logic32(0, &f));
    goto L_4FD6A4;
L_4FD69A:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + esi));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_4FD6A4:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
L_4FD6B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS8((uint32_t)(ecx + edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4FD6B0;
    goto L_4FD6BD;
L_4FD6BD:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(eax + ecx*4), (uint32_t)(ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x14u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub16(TL16((uint32_t)(edx + ecx*2)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_4FD6EA;
    goto L_4FD6DB;
L_4FD6DB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
L_4FD6E0:
    ecx = (uint32_t)(inc32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    (void)sub16(TL16((uint32_t)(edx + ecx*2)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_4FD6E0;
    goto L_4FD6EA;
L_4FD6EA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)esi));
    TS16((uint32_t)(edx + ecx*2), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4FD700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(edx));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + edx*2)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(eax));
    ebx = (uint32_t)(((uint16_t)esi));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4FD789;
    goto L_4FD72F;
L_4FD72F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_4FD732:
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if (!f.zf) goto L_4FD73C;
    goto L_4FD737;
L_4FD737:
    eax = (uint32_t)((uint32_t)(edi + 0xCu));
    goto L_4FD745;
L_4FD73C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    ecx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
L_4FD745:
    ecx = (uint32_t)(esi);
L_4FD747:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4FD767;
    goto L_4FD74D;
L_4FD74D:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_4FD763;
    goto L_4FD751;
L_4FD751:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(eax + 0x1u)), &f);
    if (!f.zf) goto L_4FD767;
    goto L_4FD759;
L_4FD759:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_4FD747;
    goto L_4FD763;
L_4FD763:
    eax = (uint32_t)(logic32(0, &f));
    goto L_4FD76C;
L_4FD767:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
L_4FD76C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FD789;
    goto L_4FD770;
L_4FD770:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + eax*2)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0x8u))), &f));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(eax));
    ebx = (uint32_t)(((uint16_t)ecx));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4FD732;
    goto L_4FD789;
L_4FD789:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4FD7A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD7A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(ecx);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_4FD7D4;
    goto L_4FD7B3;
L_4FD7B3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x77u);
L_4FD7C0:
    ecx = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_4FD7C0;
    goto L_4FD7D3;
L_4FD7D3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4FD7D4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FD7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD7E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CFD1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x5CDDACu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FD817u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FD840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59DE7Au; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(esi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FD87Bu; SPILL(); f_4FC7B0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CDDC0u));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)((uint32_t)0x4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x4FD8A6u; SPILL(); f_42CBC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CDDB4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x4FD8B8u; SPILL(); f_428630(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4FD8C7;
    goto L_4FD8BC;
L_4FD8BC:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x4FD8C7u; SPILL(); f_4286B0(c); RELOAD();
L_4FD8C7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FD8D1u; SPILL(); f_4C8DC0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FD8DEu; SPILL(); f_4C8C10(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    if (!f.zf) goto L_4FD907;
    goto L_4FD8EA;
L_4FD8EA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4FD8F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4FD8FDu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FD904u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FD907:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4FD912u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x91CCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FD91Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4FD923u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4FD930u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4FD94F;
    goto L_4FD93B;
L_4FD93B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FD94Du; SPILL(); f_520EA0(c); RELOAD();
    goto L_4FD951;
L_4FD94F:
    eax = (uint32_t)(logic32(0, &f));
L_4FD951:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4FD96D;
    goto L_4FD962;
L_4FD962:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FD96Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4FD96D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4FD98Eu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4FD9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD9A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4FD9ABu; SPILL(); f_4FD9D0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4FD9BC;
    goto L_4FD9B1;
L_4FD9B1:
    { uint32_t v_ = 0x7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FD9B9u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FD9BC:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FD9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FD9D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59DECBu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CDDC0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x70u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FDA26;
    goto L_4FDA11;
L_4FDA11:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FDA18u; SPILL(); f_521300(c); RELOAD();
    { uint32_t v_ = 0x91CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FDA23u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FDA26:
    esi = (uint32_t)(TL32((uint32_t)(0x791298u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(edi + 0x78u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FDA36u; SPILL(); f_4C92A0(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x38B0u, &f));
    ebx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4FDA45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x8u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4FDA58;
    goto L_4FDA4B;
L_4FDA4B:
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FDA58;
    goto L_4FDA51;
L_4FDA51:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4FDA58u; SPILL(); f_4C9640(c); RELOAD();
L_4FDA58:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4FDA5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FDA69u; SPILL(); f_4C9B20(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CDC70u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(edi + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4FDA97;
    goto L_4FDA8D;
L_4FDA8D:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FDA94u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4FDA97:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4FDAA5u; SPILL(); f_4FC960(c); RELOAD();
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

void f_4FDAC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FDAC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4FDB3D;
    goto L_4FDAD2;
L_4FDAD2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FDADDu; SPILL(); f_4C9A40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2F2Cu)));
    TS32((uint32_t)(0x791270u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    TS32((uint32_t)(0x659C40u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FDAFDu; SPILL(); f_5226C0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4FDB29;
    goto L_4FDB03;
L_4FDB03:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FDB29;
    goto L_4FDB0A;
L_4FDB0A:
L_4FDB10:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4FDB22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4FDB10;
    goto L_4FDB29;
L_4FDB29:
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    TS32((uint32_t)(0x791270u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FDB3Du; SPILL(); f_4C9AB0(c); RELOAD();
L_4FDB3D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FDB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FDB50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4FDBC1;
    goto L_4FDB5C;
L_4FDB5C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x70u)));
    (void)sub8(TL8((uint32_t)(esi + 0x2F49u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    TS32((uint32_t)(0x791270u), (uint32_t)(eax));
    if (f.zf) goto L_4FDBAC;
    goto L_4FDB74;
L_4FDB74:
    TS32((uint32_t)(esi + 0x2718u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x2718u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + ecx*4 + 0x2618u), (uint32_t)(eax));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FDB95u; SPILL(); f_5222C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2718u)));
    TS32((uint32_t)(esi + eax*4 + 0x2618u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2718u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x2718u)), &f)));
L_4FDBAC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4FDBB6u; SPILL(); f_4FCB50(c); RELOAD();
    TS32((uint32_t)(0x791270u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4FDBC1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4FDBD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FDBD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    esi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), esi, &f);
    if ((f.cf || f.zf)) goto L_4FDC7F;
    goto L_4FDBEB;
L_4FDBEB:
L_4FDBF0:
    (void)sub32(edi, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.zf) goto L_4FDC7C;
    goto L_4FDBF9;
L_4FDBF9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ebx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4FDC7C;
    goto L_4FDC00;
L_4FDC00:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    edx = (uint32_t)((uint32_t)0x2Au);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xE0u), &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xE0u, &f);
    if (!f.zf) goto L_4FDC3B;
    goto L_4FDC0F;
L_4FDC0F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ebx + 0x1u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x3Fu), &f));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), (uint8_t)0x6u, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ebx + 0x2u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3Fu), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x6u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    edx = (uint32_t)(((uint16_t)ecx));
    goto L_4FDC6B;
L_4FDC3B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xC0u), &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xC0u, &f);
    if (!f.zf) goto L_4FDC63;
    goto L_4FDC45;
L_4FDC45:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ebx + 0x1u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1Fu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x3Fu), &f));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), (uint8_t)0x6u, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    edx = (uint32_t)(((uint16_t)ecx));
    goto L_4FDC6B;
L_4FDC63:
    (void)sub8(((uint8_t)eax), (uint8_t)0x80u, &f);
    if (!f.cf) goto L_4FDC6B;
    goto L_4FDC67;
L_4FDC67:
    edx = (uint32_t)(((uint8_t)eax));
    esi = (uint32_t)(inc32(esi, &f));
L_4FDC6B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS16((uint32_t)(eax + edi*2), (uint16_t)(((uint16_t)edx)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.cf) goto L_4FDBF0;
    goto L_4FDC7C;
L_4FDC7C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4FDC7F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) { eax = (uint32_t)(edi); }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    TS16((uint32_t)(ecx + eax*2), (uint16_t)(((uint16_t)esi)));
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FDCA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FDCA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if ((f.cf || f.zf)) goto L_4FDD8B;
    goto L_4FDCC1;
L_4FDCC1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x3u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x80u);
    edi = (uint32_t)((uint32_t)(eax + 0x2u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x800u);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_4FDCE0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebx + ecx*2)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4FDD86;
    goto L_4FDCF3;
L_4FDCF3:
    (void)sub16(((uint16_t)ecx), M16((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (!f.cf) goto L_4FDD0D;
    goto L_4FDCF9;
L_4FDCF9:
    (void)sub32(edx, M32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_4FDD86;
    goto L_4FDD02;
L_4FDD02:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + ecx*2)));
    goto L_4FDD6C;
L_4FDD0D:
    (void)sub16(((uint16_t)ecx), M16((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.cf) goto L_4FDD27;
    goto L_4FDD13;
L_4FDD13:
    (void)sub32(edi, M32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_4FDD86;
    goto L_4FDD18;
L_4FDD18:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x6u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0xC0u), &f));
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(eax + ebx), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_4FDD5D;
L_4FDD27:
    (void)sub32(esi, M32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_4FDD86;
    goto L_4FDD2C;
L_4FDD2C:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)ecx), (uint8_t)0xCu, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0xE0u), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS8((uint32_t)(eax + ebx), (uint8_t)(((uint8_t)ecx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + ecx*2)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)ecx), (uint8_t)0x6u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x3Fu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x80u), &f));
    TS8((uint32_t)(eax + ebx + 0x1u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_4FDD5D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + ecx*2)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x3Fu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x80u), &f));
L_4FDD6C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(inc32(edx, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    TS8((uint32_t)(eax + ebx), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_4FDCE0;
    goto L_4FDD86;
L_4FDD86:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4FDD8B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    (void)sub32(eax, ecx, &f);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x0u));
    if (f.cf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(edx);
    TS8((uint32_t)(ecx + ebx), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FDDB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FDDB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4FDDEE;
    goto L_4FDDB8;
L_4FDDB8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(ecx + 0x4u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xF0u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0xF0u, &f);
    if (!f.zf) { edx = (uint32_t)(ecx); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xE0u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0xE0u, &f);
    if (!f.zf) goto L_4FDDD3;
    goto L_4FDDCE;
L_4FDDCE:
    ecx = (uint32_t)((uint32_t)(edx + 0x3u));
    goto L_4FDDE8;
L_4FDDD3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xC0u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0xC0u, &f);
    if (!f.zf) goto L_4FDDE0;
    goto L_4FDDDB;
L_4FDDDB:
    ecx = (uint32_t)((uint32_t)(edx + 0x2u));
    goto L_4FDDE8;
L_4FDDE0:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x80u, &f);
    if (!f.cf) goto L_4FDDEE;
    goto L_4FDDE5;
L_4FDDE5:
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
L_4FDDE8:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FDDB8;
    goto L_4FDDEE;
L_4FDDEE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FDE00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FDE00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_4FDE6B;
    goto L_4FDE1E;
L_4FDE1E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
L_4FDE21:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_4FDE61;
    goto L_4FDE25;
L_4FDE25:
    (void)sub32(ebx, edi, &f);
    if (!f.zf) goto L_4FDE57;
    goto L_4FDE29;
L_4FDE29:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xE0u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0xE0u, &f);
    if (!f.zf) goto L_4FDE38;
    goto L_4FDE31;
L_4FDE31:
    eax = (uint32_t)((uint32_t)0x3u);
    goto L_4FDE49;
L_4FDE38:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xC0u), &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xC0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(inc32(eax, &f));
L_4FDE49:
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if ((!f.cf && !f.zf)) goto L_4FDE61;
    goto L_4FDE54;
L_4FDE54:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4FDE57:
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(inc32(esi, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_4FDE21;
    goto L_4FDE61;
L_4FDE61:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FDE6B:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FDE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FDE80:
    eax = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4FDE87;
    goto L_4FDE86;
L_4FDE86:
    esp += 4; SPILL(); return;
L_4FDE87:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4FDEB0;
    goto L_4FDE91;
L_4FDE91:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x80u);
L_4FDE97:
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    eax = (uint32_t)((uint32_t)(eax + 0x2u));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFDu), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xBu, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4FDE97;
    goto L_4FDEAF;
L_4FDEAF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4FDEB0:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(edx);
    esp += 4; SPILL(); return;
}

void f_4FDEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FDEC0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FDF0A;
    goto L_4FDEC9;
L_4FDEC9:
    (void)sub8(TL8((uint32_t)(esi)), ((uint8_t)eax), &f);
    if (f.zf) goto L_4FDF07;
    goto L_4FDECD;
L_4FDECD:
L_4FDED0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xE0u), &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xE0u, &f);
    if (!f.zf) goto L_4FDEE6;
    goto L_4FDEDC;
L_4FDEDC:
    eax = (uint32_t)(add32(eax, (uint32_t)0xBu, &f));
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_4FDF00;
L_4FDEE6:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xC0u), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0xC0u, &f);
    if (!f.zf) goto L_4FDEF8;
    goto L_4FDEEE;
L_4FDEEE:
    eax = (uint32_t)(add32(eax, (uint32_t)0xBu, &f));
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_4FDF00;
L_4FDEF8:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
L_4FDF00:
    esi = (uint32_t)(add32(esi, ecx, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4FDED0;
    goto L_4FDF07;
L_4FDF07:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
L_4FDF0A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FDF10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FDF10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(((uint16_t)esi));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4FDF2C;
    goto L_4FDF25;
L_4FDF25:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FDF2C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FE031;
    goto L_4FDF38;
L_4FDF38:
L_4FDF40:
    edx = (uint32_t)((uint32_t)0x15B0u);
    (void)sub32(ebx, edx, &f);
    if (f.cf) { edx = (uint32_t)(ebx); }
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_4FDFF4;
    goto L_4FDF58;
L_4FDF58:
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
L_4FDF66:
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x2u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x3u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x6u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x7u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x9u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xAu)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xBu)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xCu)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xDu)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xEu)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xFu)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4FDF66;
    goto L_4FDFF1;
L_4FDFF1:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4FDFF4:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4FE005;
    goto L_4FDFF8;
L_4FDFF8:
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4FDFF8;
    goto L_4FE005;
L_4FE005:
    eax = (uint32_t)((uint32_t)0x80078071u);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0xFu, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0xFFFF000Fu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)0x80078071u);
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0xFu, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0xFFFF000Fu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, edx, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4FDF40;
    goto L_4FE031;
L_4FE031:
    esi = (uint32_t)(shl32(esi, (uint8_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi | ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FE040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FE040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x4FE094u; SPILL(); f_4FE1E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4FE0D4;
    goto L_4FE09B;
L_4FE09B:
    edx = (uint32_t)((uint32_t)(eax + 0x4u));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x4FE0A7u; SPILL(); f_4FE4D0(c); RELOAD();
    esi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_4FE0C9;
    goto L_4FE0B2;
L_4FE0B2:
    esp -= 4; M32(esp) = 0x4FE0B7u; SPILL(); f_4FE740(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFFFFBu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) { esi = (uint32_t)(eax); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FE0C9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FE0D4u; SPILL(); f_4FE740(c); RELOAD();
L_4FE0D4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FE0E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FE0E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_4FE0EB;
    goto L_4FE0E7;
L_4FE0E7:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FE0EB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(~ecx);
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if (f.cf) goto L_4FE1A7;
    goto L_4FE0FA;
L_4FE0FA:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x3u, &f));
L_4FE100:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax*4 + 0x5C47C8u))), &f));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax*4 + 0x5C47C8u))), &f));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax*4 + 0x5C47C8u))), &f));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax*4 + 0x5C47C8u))), &f));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax*4 + 0x5C47C8u))), &f));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x5u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax*4 + 0x5C47C8u))), &f));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x6u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax*4 + 0x5C47C8u))), &f));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x7u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax*4 + 0x5C47C8u))), &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4FE100;
    goto L_4FE1A6;
L_4FE1A6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_4FE1A7:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FE1CA;
    goto L_4FE1AB;
L_4FE1AB:
L_4FE1B0:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax*4 + 0x5C47C8u))), &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4FE1B0;
    goto L_4FE1CA;
L_4FE1CA:
    ecx = (uint32_t)(~ecx);
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FE1E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FE1E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4FE1FC;
    goto L_4FE1F4;
L_4FE1F4:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FE1FC:
    (void)sub32(TL32((uint32_t)(edi + 0x20u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    if (!f.zf) goto L_4FE217;
    goto L_4FE209;
L_4FE209:
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x503EE0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
L_4FE217:
    (void)sub32(TL32((uint32_t)(edi + 0x24u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FE224;
    goto L_4FE21D;
L_4FE21D:
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x503F10u));
L_4FE224:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    ecx = (uint32_t)((uint32_t)0x6u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (!f.zf) { ecx = (uint32_t)(edx); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.sf) goto L_4FE246;
    goto L_4FE23A;
L_4FE23A:
    esi = (uint32_t)(neg32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
L_4FE246:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_4FE3AE;
    goto L_4FE253;
L_4FE253:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x8u, &f);
    if (!f.zf) goto L_4FE3AE;
    goto L_4FE25D;
L_4FE25D:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF7u));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_4FE3AE;
    goto L_4FE269;
L_4FE269:
    (void)sub32(ecx, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_4FE3AE;
    goto L_4FE272;
L_4FE272:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x2u, &f);
    if ((!f.cf && !f.zf)) goto L_4FE3AE;
    goto L_4FE27C;
L_4FE27C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FE28Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FE3A2;
    goto L_4FE299;
L_4FE299:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x28u), (uint32_t)(esi));
    esi = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7u, &f));
    TS32((uint32_t)(ebx + 0x48u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    TS32((uint32_t)(ebx + 0x24u), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0x50u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FE2EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x24u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x30u), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FE2FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x44u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FE30Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x6u));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x1694u), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FE32Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x1694u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x30u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)(eax);
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(esi*4));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ecx));
    if (f.zf) goto L_4FE393;
    goto L_4FE34A;
L_4FE34A:
    (void)sub32(TL32((uint32_t)(ebx + 0x38u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FE393;
    goto L_4FE350;
L_4FE350:
    (void)sub32(TL32((uint32_t)(ebx + 0x3Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FE393;
    goto L_4FE356;
L_4FE356:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4FE393;
    goto L_4FE35A;
L_4FE35A:
    eax = (uint32_t)(esi);
    TS8((uint32_t)(ebx + 0x1Du), (uint8_t)((uint8_t)0x8u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    TS32((uint32_t)(ebx + 0x169Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edx + esi*2));
    eax = (uint32_t)(add32(eax, esi, &f));
    TS32((uint32_t)(ebx + 0x1690u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebx + 0x7Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(ebx + 0x80u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FE38Cu; SPILL(); f_4FE3C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FE393:
    eax = (uint32_t)(TL32((uint32_t)(0x5C5950u)));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FE3A2u; SPILL(); f_4FE740(c); RELOAD();
L_4FE3A2:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFFFCu);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FE3AE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FE3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FE3C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4FE440;
    goto L_4FE3C5;
L_4FE3C5:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FE440;
    goto L_4FE3CC;
L_4FE3CC:
    (void)sub32(TL32((uint32_t)(ecx + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FE440;
    goto L_4FE3D2;
L_4FE3D2:
    (void)sub32(TL32((uint32_t)(ecx + 0x24u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FE440;
    goto L_4FE3D8;
L_4FE3D8:
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x2u));
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_4FE40E;
    goto L_4FE407;
L_4FE407:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
L_4FE40E:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)((uint32_t)0x71u);
    eax = (uint32_t)((uint32_t)0x2Au);
    if (!f.zf) { eax = (uint32_t)(edx); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4FE437u; SPILL(); f_5018C0(c); RELOAD();
    esp -= 4; M32(esp) = 0x4FE43Cu; SPILL(); f_4FE800(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FE440:
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FE450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FE450:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS8((uint32_t)(esi + eax), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x14u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS8((uint32_t)(ecx + eax), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x14u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FE480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FE480:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((!f.cf && !f.zf)) { esi = (uint32_t)(TL32((uint32_t)(edi + 0x10u))); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FE4C8;
    goto L_4FE495;
L_4FE495:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FE4A1u; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xCu)), esi, &f)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x10u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x14u)), esi, &f)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(sub32(TL32((uint32_t)(edi + 0x10u)), esi, &f)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(sub32(TL32((uint32_t)(eax + 0x14u)), esi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FE4C8;
    goto L_4FE4C2;
L_4FE4C2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
L_4FE4C8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FE4D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FE4D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(edx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4FE728;
    goto L_4FE4E3;
L_4FE4E3:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FE728;
    goto L_4FE4EE;
L_4FE4EE:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_4FE728;
    goto L_4FE4F7;
L_4FE4F7:
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FE720;
    goto L_4FE501;
L_4FE501:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FE510;
    goto L_4FE506;
L_4FE506:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FE720;
    goto L_4FE510;
L_4FE510:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x29Au, &f);
    if (!f.zf) goto L_4FE523;
    goto L_4FE51A;
L_4FE51A:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4FE720;
    goto L_4FE523;
L_4FE523:
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FE5F7;
    goto L_4FE52D;
L_4FE52D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    (void)sub32(eax, (uint32_t)0x2Au, &f);
    if (!f.zf) goto L_4FE5B5;
    goto L_4FE53D;
L_4FE53D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    ecx = (uint32_t)((uint32_t)0x3u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xCu, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7800u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x71u));
    (void)sub32(edx, ecx, &f);
    if ((!f.cf && !f.zf)) { edx = (uint32_t)(ecx); }
    edx = (uint32_t)(shl32(edx, (uint8_t)0x6u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)((uint32_t)0x8421085u);
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x20u), &f));
    (void)sub32(TL32((uint32_t)(esi + 0x64u)), (uint32_t)0x0u, &f);
    if (f.zf) { ecx = (uint32_t)(edx); }
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FE58Fu; SPILL(); f_4FE450(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x64u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FE5AB;
    goto L_4FE595;
L_4FE595:
    edx = (uint32_t)(TL16((uint32_t)(edi + 0x32u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FE5A0u; SPILL(); f_4FE450(c); RELOAD();
    edx = (uint32_t)(TL16((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FE5ABu; SPILL(); f_4FE450(c); RELOAD();
L_4FE5AB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)((uint32_t)0x1u));
L_4FE5B5:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FE5D8;
    goto L_4FE5BB;
L_4FE5BB:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4FE5C2u; SPILL(); f_4FE480(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FE5E7;
    goto L_4FE5C8;
L_4FE5C8:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0xFFFFFFFFu));
L_4FE5CF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FE5D8:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FE5E7;
    goto L_4FE5DE;
L_4FE5DE:
    (void)sub32(ebx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4FE5E7;
    goto L_4FE5E2;
L_4FE5E2:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4FE5F7;
    goto L_4FE5E7;
L_4FE5E7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x29Au, &f);
    if (!f.zf) goto L_4FE60B;
    goto L_4FE5F1;
L_4FE5F1:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FE611;
    goto L_4FE5F7;
L_4FE5F7:
    eax = (uint32_t)(TL32((uint32_t)(0x5C5954u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFFFFBu);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FE60B:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FE62A;
    goto L_4FE611;
L_4FE611:
    (void)sub32(TL32((uint32_t)(esi + 0x6Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FE62A;
    goto L_4FE617;
L_4FE617:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FE6BA;
    goto L_4FE61F;
L_4FE61F:
    (void)sub32(eax, (uint32_t)0x29Au, &f);
    if (f.zf) goto L_4FE6BA;
    goto L_4FE62A;
L_4FE62A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5C4BD8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FE63Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_4FE648;
    goto L_4FE643;
L_4FE643:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4FE64F;
    goto L_4FE648;
L_4FE648:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x29Au));
L_4FE64F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FE706;
    goto L_4FE657;
L_4FE657:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_4FE706;
    goto L_4FE660;
L_4FE660:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4FE6BA;
    goto L_4FE665;
L_4FE665:
    ecx = (uint32_t)(esi);
    (void)sub32(ebx, eax, &f);
    if (!f.zf) goto L_4FE672;
    goto L_4FE66B;
L_4FE66B:
    esp -= 4; M32(esp) = 0x4FE670u; SPILL(); f_502920(c); RELOAD();
    goto L_4FE6A9;
L_4FE672:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x4FE67Du; SPILL(); f_502870(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4FE6A9;
    goto L_4FE685;
L_4FE685:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(eax + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    eax = (uint32_t)((uint32_t)(eax*2 + 0xFFFFFFFEu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FE6A6u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_4FE6A9:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4FE6B0u; SPILL(); f_4FE480(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FE5C8;
    goto L_4FE6BA;
L_4FE6BA:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4FE5CF;
    goto L_4FE6C3;
L_4FE6C3:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FE6D3;
    goto L_4FE6C9;
L_4FE6C9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFDu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FE6D3:
    edx = (uint32_t)(TL16((uint32_t)(edi + 0x32u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FE6DEu; SPILL(); f_4FE450(c); RELOAD();
    edx = (uint32_t)(TL16((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FE6E9u; SPILL(); f_4FE450(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4FE6F0u; SPILL(); f_4FE480(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FE706:
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FE5CF;
    goto L_4FE710;
L_4FE710:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FE720:
    eax = (uint32_t)(TL32((uint32_t)(0x5C5948u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_4FE728:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FE740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FE740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4FE7EE;
    goto L_4FE74B;
L_4FE74B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FE7EE;
    goto L_4FE756;
L_4FE756:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(edi, (uint32_t)0x2Au, &f);
    if (f.zf) goto L_4FE774;
    goto L_4FE75F;
L_4FE75F:
    (void)sub32(edi, (uint32_t)0x71u, &f);
    if (f.zf) goto L_4FE774;
    goto L_4FE764;
L_4FE764:
    (void)sub32(edi, (uint32_t)0x29Au, &f);
    if (f.zf) goto L_4FE774;
    goto L_4FE76C;
L_4FE76C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FE774:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FE787;
    goto L_4FE77B;
L_4FE77B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FE784u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FE787:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FE79D;
    goto L_4FE791;
L_4FE791:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FE79Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FE79D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FE7B3;
    goto L_4FE7A7;
L_4FE7A7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FE7B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FE7B3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FE7C9;
    goto L_4FE7BD;
L_4FE7BD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FE7C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FE7C9:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FE7D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    (void)sub32(edi, (uint32_t)0x71u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) { eax = (uint32_t)(ecx); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FE7EE:
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FE800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FE800:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS16((uint32_t)(eax + edx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    eax = (uint32_t)((uint32_t)(eax*2 + 0xFFFFFFFEu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FE82Cu; SPILL(); f_567AD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL16((uint32_t)(ecx*4 + 0x5C4BD2u)));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ecx*4 + 0x5C4BD0u)));
    TS32((uint32_t)(esi + 0x84u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ecx*4 + 0x5C4BD4u)));
    TS32((uint32_t)(esi + 0x88u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ecx*4 + 0x5C4BD6u)));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FE8A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FE8A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x88u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFEFAu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(esi + 0x64u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_4FE8EE;
    goto L_4FE8DE;
L_4FE8DE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x106u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    goto L_4FE8F5;
L_4FE8EE:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
L_4FE8F5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    esi = (uint32_t)(add32(esi, (uint32_t)0x102u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax + 0xFFFFFFFFu)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax)));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x84u)), &f);
    if (f.cf) goto L_4FE92A;
    goto L_4FE921;
L_4FE921:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x74u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
L_4FE92A:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x6Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edx, ecx, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    if ((!f.cf && !f.zf)) { edx = (uint32_t)(ecx); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
L_4FE940:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    edx = (uint32_t)(add32(edx, ebx, &f));
    (void)sub8(TL8((uint32_t)(edx + edi)), ((uint8_t)ecx), &f);
    if (!f.zf) goto L_4FE9F7;
    goto L_4FE951;
L_4FE951:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    (void)sub8(TL8((uint32_t)(edx + edi + 0xFFFFFFFFu)), ((uint8_t)ecx), &f);
    if (!f.zf) goto L_4FE9F7;
    goto L_4FE95E;
L_4FE95E:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4FE9F7;
    goto L_4FE968;
L_4FE968:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x1u)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(eax + 0x1u)), &f);
    if (!f.zf) goto L_4FE9F7;
    goto L_4FE974;
L_4FE974:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_4FE980:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(edx + 0x1u)), &f);
    if (!f.zf) goto L_4FE9CE;
    goto L_4FE989;
L_4FE989:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(edx + 0x2u)), &f);
    if (!f.zf) goto L_4FE9CE;
    goto L_4FE992;
L_4FE992:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(edx + 0x3u)), &f);
    if (!f.zf) goto L_4FE9CE;
    goto L_4FE99B;
L_4FE99B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(edx + 0x4u)), &f);
    if (!f.zf) goto L_4FE9CE;
    goto L_4FE9A4;
L_4FE9A4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(edx + 0x5u)), &f);
    if (!f.zf) goto L_4FE9CE;
    goto L_4FE9AD;
L_4FE9AD:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(edx + 0x6u)), &f);
    if (!f.zf) goto L_4FE9CE;
    goto L_4FE9B6;
L_4FE9B6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(edx + 0x7u)), &f);
    if (!f.zf) goto L_4FE9CE;
    goto L_4FE9BF;
L_4FE9BF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_4FE9CE;
    goto L_4FE9CA;
L_4FE9CA:
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_4FE980;
    goto L_4FE9CE;
L_4FE9CE:
    eax = (uint32_t)(sub32(eax, esi, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x102u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(ecx, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_4FE9F7;
    goto L_4FE9DD;
L_4FE9DD:
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(edx + 0x68u), (uint32_t)(ebx));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf == f.of)) goto L_4FEA12;
    goto L_4FE9EA;
L_4FE9EA:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax + 0xFFFFFFFFu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)ecx));
L_4FE9F7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    ebx = (uint32_t)(TL16((uint32_t)(edx + ecx*2)));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if ((f.cf || f.zf)) goto L_4FEA12;
    goto L_4FEA08;
L_4FEA08:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4FE940;
    goto L_4FEA12;
L_4FEA12:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(edi, eax, &f);
    if ((f.cf || f.zf)) { eax = (uint32_t)(edi); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FEA30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FEA30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
L_4FEA40:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x6Cu)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    if (!f.zf) goto L_4FEA61;
    goto L_4FEA52;
L_4FEA52:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4FEA6D;
    goto L_4FEA56;
L_4FEA56:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4FEA6D;
    goto L_4FEA5A;
L_4FEA5A:
    edx = (uint32_t)(esi);
    goto L_4FEADF;
L_4FEA61:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_4FEA6D;
    goto L_4FEA66;
L_4FEA66:
    edx = (uint32_t)((uint32_t)0xFFFFFFFEu);
    goto L_4FEADF;
L_4FEA6D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFEFAu, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_4FEADF;
    goto L_4FEA7B;
L_4FEA7B:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + esi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FEA89u; SPILL(); f_588140(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)(sub32(TL32((uint32_t)(edi + 0x68u)), esi, &f)));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)(sub32(TL32((uint32_t)(edi + 0x64u)), esi, &f)));
    TS32((uint32_t)(edi + 0x54u), (uint32_t)(sub32(TL32((uint32_t)(edi + 0x54u)), esi, &f)));
    ecx = (uint32_t)((uint32_t)(eax + edx*2));
L_4FEAA0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xFFFFFFFEu)));
    ecx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_4FEAAF;
    goto L_4FEAAB;
L_4FEAAB:
    eax = (uint32_t)(sub32(eax, esi, &f));
    goto L_4FEAB1;
L_4FEAAF:
    eax = (uint32_t)(logic32(0, &f));
L_4FEAB1:
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4FEAA0;
    goto L_4FEAB9;
L_4FEAB9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    edx = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(eax + esi*2));
L_4FEAC1:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xFFFFFFFEu)));
    ecx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_4FEAD0;
    goto L_4FEACC;
L_4FEACC:
    eax = (uint32_t)(sub32(eax, esi, &f));
    goto L_4FEAD2;
L_4FEAD0:
    eax = (uint32_t)(logic32(0, &f));
L_4FEAD2:
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4FEAC1;
    goto L_4FEADA;
L_4FEADA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_4FEADF:
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FEB80;
    goto L_4FEAEB;
L_4FEAEB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x6Cu)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x64u)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x30u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(eax, edx, &f);
    ecx = (uint32_t)(eax);
    if ((!f.cf && !f.zf)) { ecx = (uint32_t)(edx); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4FEB0C;
    goto L_4FEB08;
L_4FEB08:
    eax = (uint32_t)(logic32(0, &f));
    goto L_4FEB44;
L_4FEB0C:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FEB2E;
    goto L_4FEB1A;
L_4FEB1A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x30u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FEB25u; SPILL(); f_4FDF10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx + 0x30u), (uint32_t)(eax));
L_4FEB2E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FEB39u; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), eax, &f)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x8u)), eax, &f)));
L_4FEB44:
    TS32((uint32_t)(edi + 0x6Cu), (uint32_t)(add32(TL32((uint32_t)(edi + 0x6Cu)), eax, &f)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x6Cu)));
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if (f.cf) goto L_4FEB6C;
    goto L_4FEB4F;
L_4FEB4F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x64u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)(edx));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(edi + 0x4Cu))), &f));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)(edx));
L_4FEB6C:
    (void)sub32(ebx, (uint32_t)0x106u, &f);
    if (!f.cf) goto L_4FEB80;
    goto L_4FEB74;
L_4FEB74:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FEA40;
    goto L_4FEB80;
L_4FEB80:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FEB90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FEB90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFBu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.cf) { ebx = (uint32_t)(eax); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
L_4FEBB0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_4FEBCA;
    goto L_4FEBB8;
L_4FEBB8:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FEBBFu; SPILL(); f_4FEA30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FECF4;
    goto L_4FEBCA;
L_4FEBCA:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x64u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)(edi + ebx));
    if (f.zf) goto L_4FEBE3;
    goto L_4FEBDF;
L_4FEBDF:
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_4FEC62;
    goto L_4FEBE3;
L_4FEBE3:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_4FEBF6;
    goto L_4FEBEF;
L_4FEBEF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    goto L_4FEBF8;
L_4FEBF6:
    edx = (uint32_t)(logic32(0, &f));
L_4FEBF8:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FEC04u; SPILL(); f_502B00(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(TL32((uint32_t)(edi + 0x10u))); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FEC53;
    goto L_4FEC20;
L_4FEC20:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FEC2Cu; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xCu)), ebx, &f)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x10u)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x14u)), ebx, &f)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(sub32(TL32((uint32_t)(edi + 0x10u)), ebx, &f)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FEC53;
    goto L_4FEC4D;
L_4FEC4D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
L_4FEC53:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FEDA8;
    goto L_4FEC5F;
L_4FEC5F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4FEC62:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x106u, &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_4FEBB0;
    goto L_4FEC7A;
L_4FEC7A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_4FEC85;
    goto L_4FEC7E;
L_4FEC7E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    goto L_4FEC87;
L_4FEC85:
    edx = (uint32_t)(logic32(0, &f));
L_4FEC87:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FEC91u; SPILL(); f_502B00(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(TL32((uint32_t)(edi + 0x10u))); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FECE0;
    goto L_4FECAD;
L_4FECAD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FECB9u; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xCu)), ebx, &f)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x10u)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x14u)), ebx, &f)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(sub32(TL32((uint32_t)(edi + 0x10u)), ebx, &f)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FECE0;
    goto L_4FECDA;
L_4FECDA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
L_4FECE0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FEDA8;
    goto L_4FECEC;
L_4FECEC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_4FEBB0;
L_4FECF4:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FEDA8;
    goto L_4FECFF;
L_4FECFF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_4FED0D;
    goto L_4FED06;
L_4FED06:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    goto L_4FED0F;
L_4FED0D:
    edx = (uint32_t)(logic32(0, &f));
L_4FED0F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FED25u; SPILL(); f_502B00(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((!f.cf && !f.zf)) { ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u))); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4FED7A;
    goto L_4FED44;
L_4FED44:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edx + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FED50u; SPILL(); f_588140(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xCu)), ecx, &f)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x10u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x14u)), ecx, &f)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(sub32(TL32((uint32_t)(edi + 0x10u)), ecx, &f)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(sub32(TL32((uint32_t)(eax + 0x14u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FED7A;
    goto L_4FED74;
L_4FED74:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
L_4FED7A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FED94;
    goto L_4FED82;
L_4FED82:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) { eax = (uint32_t)(ecx); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FED94:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(eax*2 + 0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FEDA8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FEDB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FEDB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
L_4FEDBF:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_4FEDC2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    (void)sub32(eax, (uint32_t)0x106u, &f);
    if (!f.cf) goto L_4FEDED;
    goto L_4FEDCC;
L_4FEDCC:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FEDD3u; SPILL(); f_4FEA30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    (void)sub32(eax, (uint32_t)0x106u, &f);
    if (!f.cf) goto L_4FEDE5;
    goto L_4FEDDD;
L_4FEDDD:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4FF109;
    goto L_4FEDE5;
L_4FEDE5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FF060;
    goto L_4FEDED;
L_4FEDED:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.cf) goto L_4FEE31;
    goto L_4FEDF2;
L_4FEDF2:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi + 0x2u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x4Cu))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edx));
    ebx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    TS16((uint32_t)(eax + ecx*2), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x64u)));
    TS16((uint32_t)(ecx + edx*2), (uint16_t)(((uint16_t)eax)));
L_4FEE31:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FEE5B;
    goto L_4FEE35;
L_4FEE35:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x106u, &f));
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_4FEE5B;
    goto L_4FEE46;
L_4FEE46:
    (void)sub32(TL32((uint32_t)(esi + 0x80u)), (uint32_t)0x2u, &f);
    if (f.zf) goto L_4FEE5B;
    goto L_4FEE4F;
L_4FEE4F:
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FEE58u; SPILL(); f_4FE8A0(c); RELOAD();
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
L_4FEE5B:
    (void)sub32(TL32((uint32_t)(esi + 0x58u)), (uint32_t)0x3u, &f);
    if (f.cf) goto L_4FEF80;
    goto L_4FEE65;
L_4FEE65:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x64u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x68u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1698u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x58u)));
    edi = (uint32_t)(((uint16_t)eax));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)edx), (uint8_t)0x3u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x169Cu)));
    TS16((uint32_t)(eax + ecx*2), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1698u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1690u)));
    TS8((uint32_t)(ecx + eax), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi + 0x1698u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1698u)), &f)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x5C5638u)));
    TS16((uint32_t)(esi + eax*4 + 0x490u), (uint16_t)(inc16(TL16((uint32_t)(esi + eax*4 + 0x490u)), &f)));
    eax = (uint32_t)((uint32_t)0x100u);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    eax = (uint32_t)(((uint16_t)edi));
    if (!f.cf) goto L_4FEEC8;
    goto L_4FEEC0;
L_4FEEC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x5C5738u)));
    goto L_4FEED1;
L_4FEEC8:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x7u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x5C5838u)));
L_4FEED1:
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + eax*4 + 0x980u), (uint16_t)(inc16(TL16((uint32_t)(esi + eax*4 + 0x980u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1694u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x1698u)), eax, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(sub32(TL32((uint32_t)(esi + 0x6Cu)), eax, &f)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x78u)), &f);
    if ((!f.cf && !f.zf)) goto L_4FEF54;
    goto L_4FEEFC;
L_4FEEFC:
    (void)sub32(TL32((uint32_t)(esi + 0x6Cu)), (uint32_t)0x3u, &f);
    if (f.cf) goto L_4FEF54;
    goto L_4FEF02;
L_4FEF02:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
L_4FEF06:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x64u)), &f)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    edx = (uint32_t)(TL8((uint32_t)(edi + eax + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & TL32((uint32_t)(esi + 0x2Cu))), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x4Cu))), &f));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edx));
    ebx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edi*2), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x64u)));
    TS16((uint32_t)(ecx + edx*2), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x58u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4FEF06;
    goto L_4FEF4C;
L_4FEF4C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_4FEFD0;
L_4FEF54:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x64u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x64u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edx));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x4Cu))), &f));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edx));
    goto L_4FEFD3;
L_4FEF80:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1698u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x169Cu)));
    TS16((uint32_t)(eax + ecx*2), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1698u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1690u)));
    TS8((uint32_t)(ecx + eax), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x1698u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1698u)), &f)));
    eax = (uint32_t)(((uint8_t)edx));
    TS16((uint32_t)(esi + eax*4 + 0x8Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + eax*4 + 0x8Cu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1694u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x1698u)), eax, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x6Cu)), &f)));
L_4FEFD0:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x64u)), &f)));
L_4FEFD3:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4FEDC2;
    goto L_4FEFDE;
L_4FEFDE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_4FEFEC;
    goto L_4FEFE5;
L_4FEFE5:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    goto L_4FEFEE;
L_4FEFEC:
    edx = (uint32_t)(logic32(0, &f));
L_4FEFEE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FEFFDu; SPILL(); f_502B00(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(TL32((uint32_t)(edi + 0x10u))); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FF04C;
    goto L_4FF019;
L_4FF019:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FF025u; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xCu)), ebx, &f)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x10u)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x14u)), ebx, &f)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(sub32(TL32((uint32_t)(edi + 0x10u)), ebx, &f)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FF04C;
    goto L_4FF046;
L_4FF046:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
L_4FF04C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FF109;
    goto L_4FF058;
L_4FF058:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_4FEDBF;
L_4FF060:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_4FF06E;
    goto L_4FF067;
L_4FF067:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    goto L_4FF070;
L_4FF06E:
    edx = (uint32_t)(logic32(0, &f));
L_4FF070:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FF086u; SPILL(); f_502B00(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(TL32((uint32_t)(edi + 0x10u))); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FF0D5;
    goto L_4FF0A2;
L_4FF0A2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FF0AEu; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xCu)), ebx, &f)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x10u)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x14u)), ebx, &f)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(sub32(TL32((uint32_t)(edi + 0x10u)), ebx, &f)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FF0D5;
    goto L_4FF0CF;
L_4FF0CF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
L_4FF0D5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FF0F2;
    goto L_4FF0DD;
L_4FF0DD:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x4u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) { eax = (uint32_t)(edx); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FF0F2:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x4u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(eax*2 + 0x1u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FF109:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FF120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FF120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
L_4FF131:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_4FF134:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    (void)sub32(eax, (uint32_t)0x106u, &f);
    if (!f.cf) goto L_4FF15F;
    goto L_4FF13E;
L_4FF13E:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FF145u; SPILL(); f_4FEA30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    (void)sub32(eax, (uint32_t)0x106u, &f);
    if (!f.cf) goto L_4FF157;
    goto L_4FF14F;
L_4FF14F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4FF4A1;
    goto L_4FF157;
L_4FF157:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FF4BC;
    goto L_4FF15F;
L_4FF15F:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.cf) goto L_4FF1A6;
    goto L_4FF164;
L_4FF164:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi + 0x2u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x4Cu))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edx));
    ebx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    TS16((uint32_t)(eax + ecx*2), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x64u)));
    TS16((uint32_t)(ecx + edx*2), (uint16_t)(((uint16_t)eax)));
L_4FF1A6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x2u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FF215;
    goto L_4FF1BD;
L_4FF1BD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x78u)), &f);
    if (!f.cf) goto L_4FF215;
    goto L_4FF1C5;
L_4FF1C5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x106u, &f));
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_4FF215;
    goto L_4FF1D6;
L_4FF1D6:
    (void)sub32(TL32((uint32_t)(esi + 0x80u)), (uint32_t)0x2u, &f);
    if (f.zf) goto L_4FF1EB;
    goto L_4FF1DF;
L_4FF1DF:
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FF1E8u; SPILL(); f_4FE8A0(c); RELOAD();
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
L_4FF1EB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_4FF215;
    goto L_4FF1F3;
L_4FF1F3:
    (void)sub32(TL32((uint32_t)(esi + 0x80u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_4FF20E;
    goto L_4FF1FC;
L_4FF1FC:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4FF215;
    goto L_4FF201;
L_4FF201:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x68u)), &f));
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if ((f.cf || f.zf)) goto L_4FF215;
    goto L_4FF20E;
L_4FF20E:
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x2u));
L_4FF215:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.cf) goto L_4FF3C4;
    goto L_4FF221;
L_4FF221:
    (void)sub32(TL32((uint32_t)(esi + 0x58u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_4FF3C4;
    goto L_4FF22A;
L_4FF22A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x64u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFDu, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x5Cu)), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)edx), (uint8_t)0x3u, &f));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(dec16(((uint16_t)eax), &f));
    edi = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1698u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x169Cu)));
    TS16((uint32_t)(eax + ecx*2), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1698u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1690u)));
    TS8((uint32_t)(ecx + eax), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi + 0x1698u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1698u)), &f)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x5C5638u)));
    TS16((uint32_t)(esi + eax*4 + 0x490u), (uint16_t)(inc16(TL16((uint32_t)(esi + eax*4 + 0x490u)), &f)));
    eax = (uint32_t)((uint32_t)0x100u);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    eax = (uint32_t)(((uint16_t)edi));
    if (!f.cf) goto L_4FF299;
    goto L_4FF291;
L_4FF291:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x5C5738u)));
    goto L_4FF2A2;
L_4FF299:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x7u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x5C5838u)));
L_4FF2A2:
    eax = (uint32_t)(((uint8_t)eax));
    TS16((uint32_t)(esi + eax*4 + 0x980u), (uint16_t)(inc16(TL16((uint32_t)(esi + eax*4 + 0x980u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1694u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1698u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x6Cu)), eax, &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(eax));
L_4FF2D3:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x64u)), &f)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    (void)sub32(edi, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_4FF319;
    goto L_4FF2DD;
L_4FF2DD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi + 0x2u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x4Cu))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    TS16((uint32_t)(eax + ecx*2), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x64u)));
    TS16((uint32_t)(ecx + edx*2), (uint16_t)(((uint16_t)eax)));
L_4FF319:
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x70u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4FF2D3;
    goto L_4FF31F;
L_4FF31F:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x64u)), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x2u));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_4FF134;
    goto L_4FF345;
L_4FF345:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4FF353;
    goto L_4FF34C;
L_4FF34C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    goto L_4FF355;
L_4FF353:
    edx = (uint32_t)(logic32(0, &f));
L_4FF355:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4FF361u; SPILL(); f_502B00(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(TL32((uint32_t)(edi + 0x10u))); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FF3B0;
    goto L_4FF37D;
L_4FF37D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FF389u; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xCu)), ebx, &f)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x10u)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x14u)), ebx, &f)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(sub32(TL32((uint32_t)(edi + 0x10u)), ebx, &f)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FF3B0;
    goto L_4FF3AA;
L_4FF3AA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
L_4FF3B0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FF4A1;
    goto L_4FF3BC;
L_4FF3BC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_4FF131;
L_4FF3C4:
    (void)sub32(TL32((uint32_t)(esi + 0x60u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FF4AA;
    goto L_4FF3CE;
L_4FF3CE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax + 0xFFFFFFFFu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1698u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x169Cu)));
    TS16((uint32_t)(eax + ecx*2), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1698u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1690u)));
    TS8((uint32_t)(ecx + eax), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi + 0x1698u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1698u)), &f)));
    eax = (uint32_t)(((uint8_t)edx));
    TS16((uint32_t)(esi + eax*4 + 0x8Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + eax*4 + 0x8Cu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1694u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x1698u)), eax, &f);
    if (!f.zf) goto L_4FF48F;
    goto L_4FF419;
L_4FF419:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_4FF427;
    goto L_4FF420;
L_4FF420:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    goto L_4FF429;
L_4FF427:
    edx = (uint32_t)(logic32(0, &f));
L_4FF429:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FF438u; SPILL(); f_502B00(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(TL32((uint32_t)(edi + 0x10u))); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FF48C;
    goto L_4FF454;
L_4FF454:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FF460u; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xCu)), ebx, &f)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x10u)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x14u)), ebx, &f)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(sub32(TL32((uint32_t)(edi + 0x10u)), ebx, &f)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FF48F;
    goto L_4FF484;
L_4FF484:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    goto L_4FF48F;
L_4FF48C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4FF48F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x64u)), &f)));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x6Cu)), &f)));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FF131;
    goto L_4FF4A1;
L_4FF4A1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FF4AA:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x64u)), &f)));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x6Cu)), &f)));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)((uint32_t)0x1u));
    goto L_4FF134;
L_4FF4BC:
    (void)sub32(TL32((uint32_t)(esi + 0x60u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4FF501;
    goto L_4FF4C2;
L_4FF4C2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax + 0xFFFFFFFFu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1698u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x169Cu)));
    TS16((uint32_t)(eax + ecx*2), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1698u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1690u)));
    TS8((uint32_t)(ecx + eax), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi + 0x1698u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1698u)), &f)));
    eax = (uint32_t)(((uint8_t)edx));
    TS16((uint32_t)(esi + eax*4 + 0x8Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + eax*4 + 0x8Cu)), &f)));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ebx));
L_4FF501:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_4FF50F;
    goto L_4FF508;
L_4FF508:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    goto L_4FF511;
L_4FF50F:
    edx = (uint32_t)(logic32(0, &f));
L_4FF511:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FF527u; SPILL(); f_502B00(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(TL32((uint32_t)(edi + 0x10u))); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FF576;
    goto L_4FF543;
L_4FF543:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FF54Fu; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xCu)), ebx, &f)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x10u)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x14u)), ebx, &f)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(sub32(TL32((uint32_t)(edi + 0x10u)), ebx, &f)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FF576;
    goto L_4FF570;
L_4FF570:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
L_4FF576:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FF593;
    goto L_4FF57E;
L_4FF57E:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x4u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) { eax = (uint32_t)(edx); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FF593:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x4u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(eax*2 + 0x1u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FF5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FF5B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4FF5C5;
    goto L_4FF5C0;
L_4FF5C0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_4FF5C5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_4FF5D1;
    goto L_4FF5CC;
L_4FF5CC:
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_4FF5DF;
    goto L_4FF5D1;
L_4FF5D1:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FF5DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FF5DF:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x6u, &f);
    if (!f.zf) goto L_4FF5F2;
    goto L_4FF5E4;
L_4FF5E4:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FF5EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FF5F2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FF627;
    goto L_4FF616;
L_4FF616:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FF61Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(eax));
L_4FF627:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FF630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FF630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FF647u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4FF675;
    goto L_4FF650;
L_4FF650:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = 0x5A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FF65Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4FF67D;
    goto L_4FF669;
L_4FF669:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FF672u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4FF675:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FF67D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FF68Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4FF6B6;
    goto L_4FF696;
L_4FF696:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x24u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FF6A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FF6AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FF6B6:
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(esi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x38u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FF6D2u; SPILL(); f_4FF5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4FF6E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4FF6E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_4FF717;
    goto L_4FF712;
L_4FF712:
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_4FF71C;
L_4FF717:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, edi, &f));
L_4FF71C:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x9u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if ((!f.cf && !f.zf)) goto L_4FFEBA;
    goto L_4FF72B;
L_4FF72B:
L_4FF730:
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(ebx*4 + 0x5000B8u)); goto L_dispatch; }
L_4FF739:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if (!f.cf) goto L_4FF76C;
    goto L_4FF741;
L_4FF741:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FFEE9;
    goto L_4FF749;
L_4FF749:
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if (f.cf) goto L_4FF741;
    goto L_4FF76C;
L_4FF76C:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x5000E0u)); goto L_dispatch; }
L_4FF78B:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    goto L_4FFEAB;
L_4FF7AB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FF7BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FF7DB;
    goto L_4FF7C1;
L_4FF7C1:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(eax + 0x10u), (uint16_t)((uint16_t)0x509u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x65A1F8u));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x65B1F8u));
L_4FF7DB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FFF01;
    goto L_4FF7E9;
L_4FF7E9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x6u));
    goto L_4FFEAB;
L_4FF800:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x3u));
    goto L_4FFEAB;
L_4FF817:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(esi, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_4FF84B;
    goto L_4FF81F;
L_4FF81F:
L_4FF820:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FFEE9;
    goto L_4FF828;
L_4FF828:
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    (void)sub32(esi, (uint32_t)0x20u, &f);
    if (f.cf) goto L_4FF820;
    goto L_4FF848;
L_4FF848:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4FF84B:
    eax = (uint32_t)(((uint16_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(edx);
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f);
    if (!f.zf) goto L_4FFF2D;
    goto L_4FF861;
L_4FF861:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FF972;
    goto L_4FF876;
L_4FF876:
    eax = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_4FFEAB;
L_4FF882:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FFEEC;
    goto L_4FF88D;
L_4FF88D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4FF92F;
    goto L_4FF898;
L_4FF898:
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x2Cu)), &f);
    if (!f.zf) goto L_4FF8C4;
    goto L_4FF89D;
L_4FF89D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_4FF8C1;
    goto L_4FF8A7;
L_4FF8A7:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_4FF8B3;
    goto L_4FF8AE;
L_4FF8AE:
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_4FF8B8;
L_4FF8B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, edx, &f));
L_4FF8B8:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4FF92F;
    goto L_4FF8BF;
L_4FF8BF:
    goto L_4FF8C4;
L_4FF8C1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4FF8C4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp -= 4; M32(esp) = 0x4FF8D2u; SPILL(); f_5017B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_4FF8F0;
    goto L_4FF8E8;
L_4FF8E8:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    edx = (uint32_t)(dec32(edx, &f));
    goto L_4FF8F6;
L_4FF8F0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    edx = (uint32_t)(sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
L_4FF8F6:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x2Cu)), &f);
    if (!f.zf) goto L_4FF924;
    goto L_4FF901;
L_4FF901:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_4FF921;
    goto L_4FF908;
L_4FF908:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_4FF917;
    goto L_4FF90F;
L_4FF90F:
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    goto L_4FF927;
L_4FF917:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    goto L_4FF927;
L_4FF921:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4FF924:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_4FF927:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_500040;
    goto L_4FF92F;
L_4FF92F:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(edi, ebx, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    if ((!f.cf && !f.zf)) { edi = (uint32_t)(ebx); }
    (void)sub32(edi, eax, &f);
    if ((!f.cf && !f.zf)) { edi = (uint32_t)(eax); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4FF94Du; SPILL(); f_588140(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), edi, &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), edi, &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(sub32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_4FFEAE;
    goto L_4FF972;
L_4FF972:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_4FFEAB;
L_4FF983:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(esi, (uint32_t)0xEu, &f);
    if (!f.cf) goto L_4FF9BE;
    goto L_4FF98B;
L_4FF98B:
L_4FF990:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FFEE9;
    goto L_4FF998;
L_4FF998:
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    (void)sub32(esi, (uint32_t)0xEu, &f);
    if (f.cf) goto L_4FF990;
    goto L_4FF9BB;
L_4FF9BB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4FF9BE:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3FFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x1Fu), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x1Du, &f);
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    if ((!f.cf && !f.zf)) goto L_4FFF49;
    goto L_4FF9D9;
L_4FF9D9:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_4FFF49;
    goto L_4FF9E8;
L_4FF9E8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x102u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FFA01u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FFF01;
    goto L_4FFA12;
L_4FFA12:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0xEu, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0xEu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x4u));
L_4FFA2B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xAu, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), eax, &f);
    if (!f.cf) goto L_4FFAA9;
    goto L_4FFA3C;
L_4FFA3C:
L_4FFA40:
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if (!f.cf) goto L_4FFA73;
    goto L_4FFA45;
L_4FFA45:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FFEE9;
    goto L_4FFA4D;
L_4FFA4D:
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if (f.cf) goto L_4FFA45;
    goto L_4FFA70;
L_4FFA70:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4FFA73:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7u), &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5C4C50u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(eax + ecx*4), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x8u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xAu, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), eax, &f);
    if (f.cf) goto L_4FFA40;
    goto L_4FFAA9;
L_4FFAA9:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x13u, &f);
    if (!f.cf) goto L_4FFAD3;
    goto L_4FFAAF;
L_4FFAAF:
L_4FFAB0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5C4C50u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(eax + ecx*4), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x8u)), &f)));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x13u, &f);
    if (f.cf) goto L_4FFAB0;
    goto L_4FFAD3;
L_4FFAD3:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x7u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x13u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FFB01u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4FFF95;
    goto L_4FFB0F;
L_4FFB0F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x14u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x13u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x13u);
    esp -= 4; M32(esp) = 0x4FFB34u; SPILL(); f_501130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFDu, &f);
    if (!f.zf) goto L_4FFB4B;
    goto L_4FFB3F;
L_4FFB3F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x5CDF88u));
    goto L_4FFB6E;
L_4FFB4B:
    (void)sub32(eax, (uint32_t)0xFFFFFFFBu, &f);
    if (f.zf) goto L_4FFB58;
    goto L_4FFB50;
L_4FFB50:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4FFB6B;
    goto L_4FFB58;
L_4FFB58:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xFFFFFFFDu);
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x5CDF00u));
    goto L_4FFB6E;
L_4FFB6B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_4FFB6E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FFB79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4FFF65;
    goto L_4FFB87;
L_4FFB87:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5u));
L_4FFB96:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x102u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f);
    if (!f.cf) goto L_4FFD61;
    goto L_4FFBC0;
L_4FFBC0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_4FFBFA;
    goto L_4FFBCD;
L_4FFBCD:
L_4FFBD0:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FFEE9;
    goto L_4FFBD8;
L_4FFBD8:
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_4FFBD0;
    goto L_4FFBFA;
L_4FFBFA:
    ecx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5C4EC8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ebx = (uint32_t)(TL8((uint32_t)(eax + ecx*8 + 0x1u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*8 + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (!f.cf) goto L_4FFC46;
    goto L_4FFC20;
L_4FFC20:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(eax);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(sub32(esi, eax, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + ecx*4), (uint32_t)(edi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x8u)), &f)));
    goto L_4FFD37;
L_4FFC46:
    (void)sub32(ecx, (uint32_t)0x12u, &f);
    if (!f.zf) goto L_4FFC54;
    goto L_4FFC4B;
L_4FFC4B:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x7u);
    goto L_4FFC5A;
L_4FFC54:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF2u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
L_4FFC5A:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x12u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)((uint32_t)(eax*8 + 0x3u));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_4FFCA3;
    goto L_4FFC76;
L_4FFC76:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4FFEE9;
    goto L_4FFC7E;
L_4FFC7E:
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_4FFC76;
    goto L_4FFCA3;
L_4FFCA3:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5C4EC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esi = (uint32_t)(sub32(esi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x102u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_4FFFAD;
    goto L_4FFCED;
L_4FFCED:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x10u, &f);
    if (!f.zf) goto L_4FFD0F;
    goto L_4FFCF3;
L_4FFCF3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x1u, &f);
    if (f.cf) goto L_4FFFAD;
    goto L_4FFCFD;
L_4FFCFD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    goto L_4FFD16;
L_4FFD0F:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
L_4FFD16:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_4FFD22:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    TS32((uint32_t)(eax + edx*4), (uint32_t)(ebx));
    edx = (uint32_t)(inc32(edx, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4FFD22;
    goto L_4FFD2E;
L_4FFD2E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4FFD37:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x102u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f);
    if (f.cf) goto L_4FFBC0;
    goto L_4FFD61;
L_4FFD61:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x9u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x6u);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x101u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x4FFDACu; SPILL(); f_501670(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_50000D;
    goto L_4FFDBA;
L_4FFDBA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FFDC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4FFFFD;
    goto L_4FFDD6;
L_4FFDD6:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS8((uint32_t)(edx + 0x10u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(edx + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(edx + 0x11u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(ecx));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FFE0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x6u));
L_4FFE19:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
    edx = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi)), &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), eax, &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FFE41u; SPILL(); f_500180(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_50008A;
    goto L_4FFE4D;
L_4FFE4D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FFE62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f);
    if (!f.cf) goto L_4FFE90;
    goto L_4FFE8A;
L_4FFE8A:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_4FFE96;
L_4FFE90:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
L_4FFE96:
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_50004E;
    goto L_4FFEA3;
L_4FFEA3:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    goto L_4FFEAE;
L_4FFEAB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_4FFEAE:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x9u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    if ((f.cf || f.zf)) goto L_4FF730;
    goto L_4FFEBA;
L_4FFEBA:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
L_4FFEBC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
L_4FFEC2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_4FFEC5:
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
L_4FFECB:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FFEDFu; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FFEE9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4FFEEC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x0u));
    goto L_4FFECB;
L_4FFF01:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    { uint32_t v_ = 0xFFFFFFFCu; esp -= 4; M32(esp) = v_; }
    goto L_4FFEC2;
L_4FFF0B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFFFFDu, &f));
    { uint32_t v_ = 0xFFFFFFFDu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x5CDDE8u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
    edx = (uint32_t)(eax);
    goto L_4FFEC5;
L_4FFF2D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x9u));
    { uint32_t v_ = 0xFFFFFFFDu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x5CDDFCu));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
    edx = (uint32_t)(eax);
    goto L_4FFEC5;
L_4FFF49:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x9u));
    { uint32_t v_ = 0xFFFFFFFDu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x5CDE1Cu));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
    edx = (uint32_t)(eax);
    goto L_4FFEC5;
L_4FFF65:
    (void)sub32(eax, (uint32_t)0xFFFFFFFDu, &f);
    if (!f.zf) goto L_4FFF9C;
    goto L_4FFF6A;
L_4FFF6A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FFF7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    goto L_4FFEC2;
L_4FFF95:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xFFFFFFFCu);
L_4FFF9C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    goto L_4FFEC2;
L_4FFFAD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4FFFBEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = 0xFFFFFFFDu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(edx + 0x18u), (uint32_t)((uint32_t)0x5CDE40u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FFFF3u; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4FFFFD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = 0xFFFFFFFCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    goto L_4FFEC2;
L_50000D:
    (void)sub32(eax, (uint32_t)0xFFFFFFFDu, &f);
    if (!f.zf) goto L_50003D;
    goto L_500012;
L_500012:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x500023u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    goto L_4FFEC2;
L_50003D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_500040:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    goto L_4FFEC2;
L_50004E:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x7u));
L_500054:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x500065u; SPILL(); f_5017B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), eax, &f);
    if (f.zf) goto L_50009F;
    goto L_50007C;
L_50007C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    goto L_4FFEC2;
L_50008A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x500095u; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_50009F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x8u));
L_5000A8:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_4FFEBC;
L_5000AF:
    { uint32_t v_ = 0xFFFFFFFDu; esp -= 4; M32(esp) = v_; }
    goto L_4FFEBC;
L_dispatch:
    switch (jt_) { case 0x4FF6E0u: goto L_4FF6E0; case 0x4FF712u: goto L_4FF712; case 0x4FF717u: goto L_4FF717; case 0x4FF71Cu: goto L_4FF71C; case 0x4FF72Bu: goto L_4FF72B; case 0x4FF730u: goto L_4FF730; case 0x4FF739u: goto L_4FF739; case 0x4FF741u: goto L_4FF741; case 0x4FF749u: goto L_4FF749; case 0x4FF76Cu: goto L_4FF76C; case 0x4FF78Bu: goto L_4FF78B; case 0x4FF7ABu: goto L_4FF7AB; case 0x4FF7C1u: goto L_4FF7C1; case 0x4FF7DBu: goto L_4FF7DB; case 0x4FF7E9u: goto L_4FF7E9; case 0x4FF800u: goto L_4FF800; case 0x4FF817u: goto L_4FF817; case 0x4FF81Fu: goto L_4FF81F; case 0x4FF820u: goto L_4FF820; case 0x4FF828u: goto L_4FF828; case 0x4FF848u: goto L_4FF848; case 0x4FF84Bu: goto L_4FF84B; case 0x4FF861u: goto L_4FF861; case 0x4FF876u: goto L_4FF876; case 0x4FF882u: goto L_4FF882; case 0x4FF88Du: goto L_4FF88D; case 0x4FF898u: goto L_4FF898; case 0x4FF89Du: goto L_4FF89D; case 0x4FF8A7u: goto L_4FF8A7; case 0x4FF8AEu: goto L_4FF8AE; case 0x4FF8B3u: goto L_4FF8B3; case 0x4FF8B8u: goto L_4FF8B8; case 0x4FF8BFu: goto L_4FF8BF; case 0x4FF8C1u: goto L_4FF8C1; case 0x4FF8C4u: goto L_4FF8C4; case 0x4FF8E8u: goto L_4FF8E8; case 0x4FF8F0u: goto L_4FF8F0; case 0x4FF8F6u: goto L_4FF8F6; case 0x4FF901u: goto L_4FF901; case 0x4FF908u: goto L_4FF908; case 0x4FF90Fu: goto L_4FF90F; case 0x4FF917u: goto L_4FF917; case 0x4FF921u: goto L_4FF921; case 0x4FF924u: goto L_4FF924; case 0x4FF927u: goto L_4FF927; case 0x4FF92Fu: goto L_4FF92F; case 0x4FF972u: goto L_4FF972; case 0x4FF983u: goto L_4FF983; case 0x4FF98Bu: goto L_4FF98B; case 0x4FF990u: goto L_4FF990; case 0x4FF998u: goto L_4FF998; case 0x4FF9BBu: goto L_4FF9BB; case 0x4FF9BEu: goto L_4FF9BE; case 0x4FF9D9u: goto L_4FF9D9; case 0x4FF9E8u: goto L_4FF9E8; case 0x4FFA12u: goto L_4FFA12; case 0x4FFA2Bu: goto L_4FFA2B; case 0x4FFA3Cu: goto L_4FFA3C; case 0x4FFA40u: goto L_4FFA40; case 0x4FFA45u: goto L_4FFA45; case 0x4FFA4Du: goto L_4FFA4D; case 0x4FFA70u: goto L_4FFA70; case 0x4FFA73u: goto L_4FFA73; case 0x4FFAA9u: goto L_4FFAA9; case 0x4FFAAFu: goto L_4FFAAF; case 0x4FFAB0u: goto L_4FFAB0; case 0x4FFAD3u: goto L_4FFAD3; case 0x4FFB0Fu: goto L_4FFB0F; case 0x4FFB3Fu: goto L_4FFB3F; case 0x4FFB4Bu: goto L_4FFB4B; case 0x4FFB50u: goto L_4FFB50; case 0x4FFB58u: goto L_4FFB58; case 0x4FFB6Bu: goto L_4FFB6B; case 0x4FFB6Eu: goto L_4FFB6E; case 0x4FFB87u: goto L_4FFB87; case 0x4FFB96u: goto L_4FFB96; case 0x4FFBC0u: goto L_4FFBC0; case 0x4FFBCDu: goto L_4FFBCD; case 0x4FFBD0u: goto L_4FFBD0; case 0x4FFBD8u: goto L_4FFBD8; case 0x4FFBFAu: goto L_4FFBFA; case 0x4FFC20u: goto L_4FFC20; case 0x4FFC46u: goto L_4FFC46; case 0x4FFC4Bu: goto L_4FFC4B; case 0x4FFC54u: goto L_4FFC54; case 0x4FFC5Au: goto L_4FFC5A; case 0x4FFC76u: goto L_4FFC76; case 0x4FFC7Eu: goto L_4FFC7E; case 0x4FFCA3u: goto L_4FFCA3; case 0x4FFCEDu: goto L_4FFCED; case 0x4FFCF3u: goto L_4FFCF3; case 0x4FFCFDu: goto L_4FFCFD; case 0x4FFD0Fu: goto L_4FFD0F; case 0x4FFD16u: goto L_4FFD16; case 0x4FFD22u: goto L_4FFD22; case 0x4FFD2Eu: goto L_4FFD2E; case 0x4FFD37u: goto L_4FFD37; case 0x4FFD61u: goto L_4FFD61; case 0x4FFDBAu: goto L_4FFDBA; case 0x4FFDD6u: goto L_4FFDD6; case 0x4FFE19u: goto L_4FFE19; case 0x4FFE4Du: goto L_4FFE4D; case 0x4FFE8Au: goto L_4FFE8A; case 0x4FFE90u: goto L_4FFE90; case 0x4FFE96u: goto L_4FFE96; case 0x4FFEA3u: goto L_4FFEA3; case 0x4FFEABu: goto L_4FFEAB; case 0x4FFEAEu: goto L_4FFEAE; case 0x4FFEBAu: goto L_4FFEBA; case 0x4FFEBCu: goto L_4FFEBC; case 0x4FFEC2u: goto L_4FFEC2; case 0x4FFEC5u: goto L_4FFEC5; case 0x4FFECBu: goto L_4FFECB; case 0x4FFEE9u: goto L_4FFEE9; case 0x4FFEECu: goto L_4FFEEC; case 0x4FFF01u: goto L_4FFF01; case 0x4FFF0Bu: goto L_4FFF0B; case 0x4FFF2Du: goto L_4FFF2D; case 0x4FFF49u: goto L_4FFF49; case 0x4FFF65u: goto L_4FFF65; case 0x4FFF6Au: goto L_4FFF6A; case 0x4FFF95u: goto L_4FFF95; case 0x4FFF9Cu: goto L_4FFF9C; case 0x4FFFADu: goto L_4FFFAD; case 0x4FFFFDu: goto L_4FFFFD; case 0x50000Du: goto L_50000D; case 0x500012u: goto L_500012; case 0x50003Du: goto L_50003D; case 0x500040u: goto L_500040; case 0x50004Eu: goto L_50004E; case 0x500054u: goto L_500054; case 0x50007Cu: goto L_50007C; case 0x50008Au: goto L_50008A; case 0x50009Fu: goto L_50009F; case 0x5000A8u: goto L_5000A8; case 0x5000AFu: goto L_5000AF; default: SPILL(); rt_call(c, jt_); return; }
}

void f_500027(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_500027;
L_4FFEC2:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FFEDFu; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500027:
    ecx = (uint32_t)(M32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    goto L_4FFEC2;
}

void f_50002C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_50002C;
L_4FFEC2:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FFEDFu; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_50002C:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    goto L_4FFEC2;
}

void f_50002D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_50002D;
L_4FFEC2:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FFEDFu; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500003:
    { uint32_t v_ = 0xFFFFFFFCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    goto L_4FFEC2;
L_50002D:
    if (!f.zf) goto L_500003;
    goto L_50002F;
L_50002F:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    goto L_4FFEC2;
}

void f_500049(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_500049;
L_4FFEC2:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FFEDFu; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500049:
    goto L_4FFEC2;
}

void f_50004D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_50004D;
L_4FFEBC:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
L_4FFEC2:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FFEDFu; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_50004D:
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ebx + 0x75FFF845u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x75FFF845u)), ((uint8_t)ecx), &f)));
    TS8((uint32_t)(ebx + 0x4189F455u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0x4189F455u)) | ((uint8_t)ecx)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0xE8u), &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), eax, &f);
    if (f.zf) goto L_50009F;
    goto L_50007C;
L_50007C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    goto L_4FFEC2;
L_50009F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_4FFEBC;
}

void f_50004F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_50004F;
L_4FFEBC:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
L_4FFEC2:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FFEDFu; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_50004F:
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ebx + 0x75FFF845u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x75FFF845u)), ((uint8_t)ecx), &f)));
    TS8((uint32_t)(ebx + 0x4189F455u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0x4189F455u)) | ((uint8_t)ecx)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0xE8u), &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), eax, &f);
    if (f.zf) goto L_50009F;
    goto L_50007C;
L_50007C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    goto L_4FFEC2;
L_50009F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_4FFEBC;
}

void f_500050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_500050;
L_4FFEBC:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
L_4FFEC2:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FFEDFu; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500050:
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ebx + 0x75FFF845u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x75FFF845u)), ((uint8_t)ecx), &f)));
    TS8((uint32_t)(ebx + 0x4189F455u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0x4189F455u)) | ((uint8_t)ecx)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0xE8u), &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), eax, &f);
    if (f.zf) goto L_50009F;
    goto L_50007C;
L_50007C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    goto L_4FFEC2;
L_50009F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_4FFEBC;
}

void f_500052(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_500052;
L_4FFEBC:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
L_4FFEC2:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FFEDFu; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500052:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x500065u; SPILL(); f_5017B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), eax, &f);
    if (f.zf) goto L_50009F;
    goto L_50007C;
L_50007C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    goto L_4FFEC2;
L_50009F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_4FFEBC;
}

void f_500053(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_500053;
L_4FFEBC:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
L_4FFEC2:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FFEDFu; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500053:
    TS8((uint32_t)(ebx + 0x75FFF845u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x75FFF845u)), ((uint8_t)ecx), &f)));
    TS8((uint32_t)(ebx + 0x4189F455u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0x4189F455u)) | ((uint8_t)ecx)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0xE8u), &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), eax, &f);
    if (f.zf) goto L_50009F;
    goto L_50007C;
L_50007C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    goto L_4FFEC2;
L_50009F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_4FFEBC;
}

void f_500055(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_500055;
L_4FFEBC:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
L_4FFEC2:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FFEDFu; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500055:
    ebp = (uint32_t)(inc32(ebp, &f));
    f.cf = 0;
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x500065u; SPILL(); f_5017B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), eax, &f);
    if (f.zf) goto L_50009F;
    goto L_50007C;
L_50007C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    goto L_4FFEC2;
L_50009F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_4FFEBC;
}

void f_500058(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_500058;
L_4FFEBC:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
L_4FFEC2:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FFEDFu; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500058:
    if (!f.zf) goto L_500062;
    goto L_50005A;
L_50005A:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x500065u; SPILL(); f_5017B0(c); RELOAD();
L_500062:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), eax, &f);
    if (f.zf) goto L_50009F;
    goto L_50007C;
L_50007C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    goto L_4FFEC2;
L_50009F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_4FFEBC;
}

void f_500059(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_500059;
L_4FFEBC:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
L_4FFEC2:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FFEDFu; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500059:
    TS8((uint32_t)(ebx + 0x4189F455u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0x4189F455u)) | ((uint8_t)ecx)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0xE8u), &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), eax, &f);
    if (f.zf) goto L_50009F;
    goto L_50007C;
L_50007C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    goto L_4FFEC2;
L_50009F:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_4FFEBC;
}

void f_5000AB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_5000AB;
L_4FFEBC:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4FFEDFu; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5000AB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x6AFFFFFEu), &f));
    c->df = 1;
    goto L_4FFEBC;
}

void f_5000E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5000E0:
    esi = (uint32_t)(edi);
    edi = (uint32_t)(dec32(edi, &f));
    TS8((uint32_t)(ebx + 0x4FF7u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x4FF7u)), ((uint8_t)(ecx >> 8)), &f)));
    f.cf = 0;
    edi = (uint32_t)(dec32(edi, &f));
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)ecx), &f)));
    TS32((uint32_t)(edi), (uint32_t)(dec32(TL32((uint32_t)(edi)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_500102;
    goto L_5000FD;
L_5000FD:
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_500110;
    goto L_500102;
L_500102:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50010Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_500110:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x6u, &f);
    if (!f.zf) goto L_500123;
    goto L_500115;
L_500115:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x500120u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_500123:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_500158;
    goto L_500147;
L_500147:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50014Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(eax));
L_500158:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x500163u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x24u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50016Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x500177u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5000F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5000F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_500102;
    goto L_5000FD;
L_5000FD:
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_500110;
    goto L_500102;
L_500102:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50010Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_500110:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x6u, &f);
    if (!f.zf) goto L_500123;
    goto L_500115;
L_500115:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x500120u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_500123:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_500158;
    goto L_500147;
L_500147:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50014Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(eax));
L_500158:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x500163u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x24u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50016Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x500177u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_500180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_500180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_5001BC;
    goto L_5001B7;
L_5001B7:
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_5001C1;
L_5001BC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, esi, &f));
L_5001C1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_5006CE;
    goto L_5001CD;
L_5001CD:
L_5001D0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(edx*4 + 0x5007F4u)); goto L_dispatch; }
L_5001DC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, (uint32_t)0x102u, &f);
    if (f.cf) goto L_500279;
    goto L_5001ED;
L_5001ED:
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (f.cf) goto L_500279;
    goto L_5001F6;
L_5001F6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi)), &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x8u)), eax, &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(esi));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x11u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x10u)));
    esp -= 4; M32(esp) = 0x500229u; SPILL(); f_500820(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_500252;
    goto L_50024D;
L_50024D:
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_500257;
L_500252:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, esi, &f));
L_500257:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_500279;
    goto L_50025D;
L_50025D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)((uint32_t)(ecx*2 + 0x7u));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    goto L_5006C5;
L_500279:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x10u)));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
L_500296:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edi, TL32((uint32_t)(ebx + 0xCu)), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    if (!f.cf) goto L_5002D9;
    goto L_5002A7;
L_5002A7:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_500704;
    goto L_5002AF;
L_5002AF:
    edx = (uint32_t)(dec32(edx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(edx + 0xCu)), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    if (f.cf) goto L_5002A7;
    goto L_5002D9;
L_5002D9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5C4EC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    ecx = (uint32_t)(TL8((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_500326;
    goto L_50030D;
L_50030D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x6u));
    goto L_5006C5;
L_500326:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_50034A;
    goto L_50032B;
L_50032B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2u));
    goto L_5006C5;
L_50034A:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_50036B;
    goto L_50034F;
L_50034F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    goto L_5006C5;
L_50036B:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_500737;
    goto L_500374;
L_500374:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x7u));
    goto L_5006C5;
L_500382:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x8u)), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    if (!f.cf) goto L_5003C4;
    goto L_500392;
L_500392:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_500704;
    goto L_50039A;
L_50039A:
    edx = (uint32_t)(dec32(edx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(edx + 0x8u)), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    if (f.cf) goto L_500392;
    goto L_5003C4;
L_5003C4:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5C4EC8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x4u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ((uint8_t)ecx), &f));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x11u)));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x3u));
L_5003F8:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edi, TL32((uint32_t)(ebx + 0xCu)), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    if (!f.cf) goto L_500442;
    goto L_500409;
L_500409:
L_500410:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_500704;
    goto L_500418;
L_500418:
    edx = (uint32_t)(dec32(edx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(edx + 0xCu)), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    if (f.cf) goto L_500410;
    goto L_500442;
L_500442:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5C4EC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    ecx = (uint32_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_500496;
    goto L_500477;
L_500477:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x4u));
    goto L_5006C5;
L_500496:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_50034F;
    goto L_50049F;
L_50049F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = 0xFFFFFFFDu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x5CDE78u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x5004D9u; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5004E3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x8u)), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    if (!f.cf) goto L_500525;
    goto L_5004F3;
L_5004F3:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_500704;
    goto L_5004FB;
L_5004FB:
    edx = (uint32_t)(dec32(edx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(edx + 0x8u)), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    if (f.cf) goto L_5004F3;
    goto L_500525;
L_500525:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5C4EC8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(add32(TL32((uint32_t)(ebx + 0xCu)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5u));
L_500552:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(ecx + 0xCu)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    (void)sub32(edx, ecx, &f);
    if (!f.cf) goto L_50057A;
    goto L_500561;
L_500561:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_500570:
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_500570;
    goto L_500577;
L_500577:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
L_50057A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5006BF;
    goto L_500587;
L_500587:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_500603;
    goto L_50058B;
L_50058B:
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x2Cu)), &f);
    if (!f.zf) goto L_5005AE;
    goto L_500590;
L_500590:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_5005AE;
    goto L_50059A;
L_50059A:
    esi = (uint32_t)(ecx);
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_5005A5;
    goto L_5005A0;
L_5005A0:
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_5005AA;
L_5005A5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, esi, &f));
L_5005AA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_500603;
    goto L_5005AE;
L_5005AE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x5005BEu; SPILL(); f_5017B0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_5005D5;
    goto L_5005CE;
L_5005CE:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_5005DA;
L_5005D5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, esi, &f));
L_5005DA:
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x2Cu)), &f);
    if (!f.zf) goto L_5005F8;
    goto L_5005DF;
L_5005DF:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_5005F8;
    goto L_5005E6;
L_5005E6:
    esi = (uint32_t)(edx);
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_5005F3;
    goto L_5005EC;
L_5005EC:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_5005F8;
L_5005F3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, esi, &f));
L_5005F8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50077B;
    goto L_500600;
L_500600:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_500603:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(dec32(eax, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(inc32(edx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x2Cu)), &f);
    if (!f.zf) goto L_50061F;
    goto L_500619;
L_500619:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
L_50061F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_500587;
    goto L_50062C;
L_50062C:
    goto L_5006BF;
L_500631:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5006AB;
    goto L_500635;
L_500635:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    (void)sub32(esi, edx, &f);
    if (!f.zf) goto L_500659;
    goto L_50063C;
L_50063C:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_500659;
    goto L_500646;
L_500646:
    esi = (uint32_t)(ecx);
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_500651;
    goto L_50064C;
L_50064C:
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_500655;
L_500651:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, esi, &f));
L_500655:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5006AB;
    goto L_500659;
L_500659:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x500669u; SPILL(); f_5017B0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_500680;
    goto L_500679;
L_500679:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_500685;
L_500680:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, esi, &f));
L_500685:
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x2Cu)), &f);
    if (!f.zf) goto L_5006A3;
    goto L_50068A;
L_50068A:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_5006A3;
    goto L_500691;
L_500691:
    esi = (uint32_t)(edx);
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_50069E;
    goto L_500697;
L_500697:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_5006A3;
L_50069E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, esi, &f));
L_5006A3:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50077B;
    goto L_5006AB;
L_5006AB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x8u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(dec32(eax, &f));
L_5006BF:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
L_5006C5:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x9u, &f);
    if ((f.cf || f.zf)) goto L_5001D0;
    goto L_5006CE;
L_5006CE:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
L_5006D0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi)), &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x8u)), eax, &f)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x5006FAu; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500704:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edi));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x50072Du; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500737:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = 0xFFFFFFFDu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x5CDE5Cu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x500771u; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_50077B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x5007A6u; SPILL(); f_5017B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5007B0:
    (void)sub32(edi, (uint32_t)0x7u, &f);
    if ((f.cf || f.zf)) goto L_5007BE;
    goto L_5007B5;
L_5007B5:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
L_5007BE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x5007CEu; SPILL(); f_5017B0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(ebx + 0x30u)), esi, &f);
    if (!f.zf) goto L_50077B;
    goto L_5007DC;
L_5007DC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8u));
L_5007E5:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_5006D0;
L_5007EC:
    { uint32_t v_ = 0xFFFFFFFDu; esp -= 4; M32(esp) = v_; }
    goto L_5006D0;
L_dispatch:
    switch (jt_) { case 0x500180u: goto L_500180; case 0x5001B7u: goto L_5001B7; case 0x5001BCu: goto L_5001BC; case 0x5001C1u: goto L_5001C1; case 0x5001CDu: goto L_5001CD; case 0x5001D0u: goto L_5001D0; case 0x5001DCu: goto L_5001DC; case 0x5001EDu: goto L_5001ED; case 0x5001F6u: goto L_5001F6; case 0x50024Du: goto L_50024D; case 0x500252u: goto L_500252; case 0x500257u: goto L_500257; case 0x50025Du: goto L_50025D; case 0x500279u: goto L_500279; case 0x500296u: goto L_500296; case 0x5002A7u: goto L_5002A7; case 0x5002AFu: goto L_5002AF; case 0x5002D9u: goto L_5002D9; case 0x50030Du: goto L_50030D; case 0x500326u: goto L_500326; case 0x50032Bu: goto L_50032B; case 0x50034Au: goto L_50034A; case 0x50034Fu: goto L_50034F; case 0x50036Bu: goto L_50036B; case 0x500374u: goto L_500374; case 0x500382u: goto L_500382; case 0x500392u: goto L_500392; case 0x50039Au: goto L_50039A; case 0x5003C4u: goto L_5003C4; case 0x5003F8u: goto L_5003F8; case 0x500409u: goto L_500409; case 0x500410u: goto L_500410; case 0x500418u: goto L_500418; case 0x500442u: goto L_500442; case 0x500477u: goto L_500477; case 0x500496u: goto L_500496; case 0x50049Fu: goto L_50049F; case 0x5004E3u: goto L_5004E3; case 0x5004F3u: goto L_5004F3; case 0x5004FBu: goto L_5004FB; case 0x500525u: goto L_500525; case 0x500552u: goto L_500552; case 0x500561u: goto L_500561; case 0x500570u: goto L_500570; case 0x500577u: goto L_500577; case 0x50057Au: goto L_50057A; case 0x500587u: goto L_500587; case 0x50058Bu: goto L_50058B; case 0x500590u: goto L_500590; case 0x50059Au: goto L_50059A; case 0x5005A0u: goto L_5005A0; case 0x5005A5u: goto L_5005A5; case 0x5005AAu: goto L_5005AA; case 0x5005AEu: goto L_5005AE; case 0x5005CEu: goto L_5005CE; case 0x5005D5u: goto L_5005D5; case 0x5005DAu: goto L_5005DA; case 0x5005DFu: goto L_5005DF; case 0x5005E6u: goto L_5005E6; case 0x5005ECu: goto L_5005EC; case 0x5005F3u: goto L_5005F3; case 0x5005F8u: goto L_5005F8; case 0x500600u: goto L_500600; case 0x500603u: goto L_500603; case 0x500619u: goto L_500619; case 0x50061Fu: goto L_50061F; case 0x50062Cu: goto L_50062C; case 0x500631u: goto L_500631; case 0x500635u: goto L_500635; case 0x50063Cu: goto L_50063C; case 0x500646u: goto L_500646; case 0x50064Cu: goto L_50064C; case 0x500651u: goto L_500651; case 0x500655u: goto L_500655; case 0x500659u: goto L_500659; case 0x500679u: goto L_500679; case 0x500680u: goto L_500680; case 0x500685u: goto L_500685; case 0x50068Au: goto L_50068A; case 0x500691u: goto L_500691; case 0x500697u: goto L_500697; case 0x50069Eu: goto L_50069E; case 0x5006A3u: goto L_5006A3; case 0x5006ABu: goto L_5006AB; case 0x5006BFu: goto L_5006BF; case 0x5006C5u: goto L_5006C5; case 0x5006CEu: goto L_5006CE; case 0x5006D0u: goto L_5006D0; case 0x500704u: goto L_500704; case 0x500737u: goto L_500737; case 0x50077Bu: goto L_50077B; case 0x5007B0u: goto L_5007B0; case 0x5007B5u: goto L_5007B5; case 0x5007BEu: goto L_5007BE; case 0x5007DCu: goto L_5007DC; case 0x5007E5u: goto L_5007E5; case 0x5007ECu: goto L_5007EC; default: SPILL(); rt_call(c, jt_); return; }
}

void f_5007F4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5007F4:
    ST(0) = ST(0) + MF64((uint32_t)(ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x82005002u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x82005002u)), ((uint8_t)edx), &f)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(eax)), &f));
    f.cf = 0;
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(eax)), &f));
    if (!ecx) goto L_50080A;
    goto L_500806;
L_500806:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + 0x5u), (uint8_t)(add8(TL8((uint32_t)(edx + 0x5u)), ((uint8_t)edx), &f)));
L_50080A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(edx >> 8)), &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xE5005007u), (uint8_t)(add8(TL8((uint32_t)(eax + 0xE5005007u)), ((uint8_t)(edx >> 8)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)(ecx >> 8)), &f)) << 8);
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    SPILL(); rt_int3(c, 0x50081Du);
    { SPILL(); rt_call(c, 0x50081Eu); return; }
}

void f_500820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_500820:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if (!f.cf) goto L_500852;
    goto L_50084D;
L_50084D:
    esi = (uint32_t)(sub32(esi, edi, &f));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_50085A;
L_500852:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    esi = (uint32_t)(sub32(esi, edi, &f));
L_50085A:
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5C4EC8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx*4 + 0x5C4EC8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
L_500871:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if (!f.cf) goto L_50089F;
    goto L_500879;
L_500879:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_500880:
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if (f.cf) goto L_500880;
    goto L_500893;
L_500893:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
L_50089F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    esi = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_5008CB;
    goto L_5008B9;
L_5008B9:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    goto L_500A97;
L_5008CB:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_500900;
    goto L_5008D0;
L_5008D0:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_500AB8;
    goto L_5008D9;
L_5008D9:
    ecx = (uint32_t)(TL32((uint32_t)(edx*4 + 0x5C4EC8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    edx = (uint32_t)(TL8((uint32_t)(esi + ecx*8)));
    esi = (uint32_t)((uint32_t)(esi + ecx*8));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_5008B9;
    goto L_5008FB;
L_5008FB:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_5008D0;
    goto L_500900;
L_500900:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)(TL32((uint32_t)(edx*4 + 0x5C4EC8u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & ebx), &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ecx + 0x4u)), &f));
    ecx = (uint32_t)(edx);
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if (!f.cf) goto L_500945;
    goto L_500920;
L_500920:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_500926:
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if (f.cf) goto L_500926;
    goto L_500939;
L_500939:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_500945:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_500994;
    goto L_500963;
L_500963:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_500B5C;
    goto L_50096C;
L_50096C:
    ecx = (uint32_t)(TL32((uint32_t)(edx*4 + 0x5C4EC8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edx + 0x4u)), &f));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_500963;
    goto L_500994;
L_500994:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_5009C5;
    goto L_50099E;
L_50099E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_5009A4:
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    edi = (uint32_t)(dec32(edi, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_5009A4;
    goto L_5009B9;
L_5009B9:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_5009C5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx*4 + 0x5C4EC8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), esi, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    esi = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x4u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x28u)), &f);
    if (!f.cf) goto L_500A6F;
    goto L_5009EE;
L_5009EE:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    edx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(ecx + 0x28u)), &f));
L_500A00:
    esi = (uint32_t)(add32(esi, edx, &f));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x28u)), &f);
    if (f.cf) goto L_500A00;
    goto L_500A07;
L_500A07:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub32(edx, ecx, &f);
    if ((f.cf || f.zf)) goto L_500A45;
    goto L_500A16;
L_500A16:
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(ecx);
L_500A20:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x1u));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_500A20;
    goto L_500A2D;
L_500A2D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
L_500A36:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x1u));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_500A36;
    goto L_500A43;
L_500A43:
    goto L_500A94;
L_500A45:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)ecx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x2u, &f));
L_500A60:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x1u));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_500A60;
    goto L_500A6D;
L_500A6D:
    goto L_500A94;
L_500A6F:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)ecx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x2u, &f));
L_500A87:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x1u));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_500A87;
    goto L_500A94;
L_500A94:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_500A97:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub32(ecx, (uint32_t)0x102u, &f);
    if (f.cf) goto L_500BB3;
    goto L_500AA6;
L_500AA6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0xAu, &f);
    if (f.cf) goto L_500BB3;
    goto L_500AB0;
L_500AB0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    goto L_500871;
L_500AB8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x20u), &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(eax);
    if (f.zf) goto L_500B0D;
    goto L_500AC5;
L_500AC5:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    (void)sub32(edx, ecx, &f);
    if (!f.cf) { edx = (uint32_t)(ecx); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(ebx));
    ecx = (uint32_t)((uint32_t)(edx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(edx), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500B0D:
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x5CDE5Cu));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    (void)sub32(edx, ecx, &f);
    if (!f.cf) { edx = (uint32_t)(ecx); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(ebx));
    ecx = (uint32_t)((uint32_t)(edx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)((uint32_t)0xFFFFFFFDu);
    TS32((uint32_t)(edx), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500B5C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x5CDE78u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    (void)sub32(edx, ecx, &f);
    if (!f.cf) { edx = (uint32_t)(ecx); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(ebx));
    ecx = (uint32_t)((uint32_t)(edx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)((uint32_t)0xFFFFFFFDu);
    TS32((uint32_t)(edx), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500BB3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    (void)sub32(edx, ecx, &f);
    if (!f.cf) { edx = (uint32_t)(ecx); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(ebx));
    ecx = (uint32_t)((uint32_t)(edx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x8u)), eax, &f)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edx), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_500C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_500C00:
    edx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_500C41;
    goto L_500C06;
L_500C06:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_500C41;
    goto L_500C0D;
L_500C0D:
    TS32((uint32_t)(edx + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x18u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    esp -= 4; M32(esp) = 0x500C3Bu; SPILL(); f_4FF5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_500C41:
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    esp += 4; SPILL(); return;
}

void f_500C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_500C50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_500C8B;
    goto L_500C57;
L_500C57:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_500C8B;
    goto L_500C5E;
L_500C5E:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_500C8B;
    goto L_500C64;
L_500C64:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_500C72;
    goto L_500C6B;
L_500C6B:
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x500C72u; SPILL(); f_5000F0(c); RELOAD();
L_500C72:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x500C7Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500C8B:
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_500CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_500CA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_500D69;
    goto L_500CAE;
L_500CAE:
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    if (!f.zf) goto L_500CC9;
    goto L_500CBB;
L_500CBB:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x503EE0u));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
L_500CC9:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_500CD6;
    goto L_500CCF;
L_500CCF:
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x503F10u));
L_500CD6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x500CE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_500D50;
    goto L_500CEC;
L_500CEC:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_500D0D;
    goto L_500D01;
L_500D01:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edi = (uint32_t)(neg32(edi, &f));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1u));
L_500D0D:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFF8u));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_500D62;
    goto L_500D15;
L_500D15:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x4FDF10u);
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edi));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), ecx, &f);
    if (!f.zf) { edx = (uint32_t)(ecx); }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x500D3Cu; SPILL(); f_4FF630(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_500D58;
    goto L_500D4B;
L_500D4B:
    esp -= 4; M32(esp) = 0x500D50u; SPILL(); f_500C50(c); RELOAD();
L_500D50:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFFFCu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500D58:
    esp -= 4; M32(esp) = 0x500D5Du; SPILL(); f_500C00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500D62:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x500D69u; SPILL(); f_500C50(c); RELOAD();
L_500D69:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_500D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_500D80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_500FD2;
    goto L_500D93;
L_500D93:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_500FD2;
    goto L_500D9E;
L_500D9E:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_500FD2;
    goto L_500DA7;
L_500DA7:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    ecx = (uint32_t)((uint32_t)0xFFFFFFFBu);
    edi = (uint32_t)(ecx);
    if (f.zf) { ebx = (uint32_t)(ecx); }
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if ((!f.cf && !f.zf)) goto L_500FD2;
    goto L_500DC1;
L_500DC1:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Fu);
L_500DC8:
    { jt_ = TL32((uint32_t)(eax*4 + 0x5010ECu)); goto L_dispatch; }
L_500DCF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_500FDE;
    goto L_500DDA;
L_500DDA:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    edi = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFu), &f));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if (f.zf) goto L_500E0D;
    goto L_500DF8;
L_500DF8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x5CDE90u));
    goto L_500FBA;
L_500E0D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x10u)), &f);
    if ((f.cf || f.zf)) goto L_500E30;
    goto L_500E1E;
L_500E1E:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xDu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x5CDEACu));
    goto L_500FBA;
L_500E30:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
L_500E36:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_500FDE;
    goto L_500E41;
L_500E41:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edi = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_500E7B;
    goto L_500E69;
L_500E69:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xDu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x5CDEC0u));
    goto L_500FBA;
L_500E7B:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint8_t)0x20u), &f);
    if (!f.zf) goto L_500FE7;
    goto L_500E85;
L_500E85:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x7u));
    goto L_500FC4;
L_500E90:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    esp -= 4; M32(esp) = 0x500E9Eu; SPILL(); f_4FF6E0(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0xFFFFFFFDu, &f);
    if (!f.zf) goto L_500EC0;
    goto L_500EA8;
L_500EA8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDu));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    goto L_500FC4;
L_500EC0:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) { edi = (uint32_t)(ebx); }
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_500FDE;
    goto L_500ECE;
L_500ECE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)(esi);
    edi = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x500EE1u; SPILL(); f_4FF5B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_500EF8;
    goto L_500EED;
L_500EED:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    goto L_500FC4;
L_500EF8:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8u));
L_500EFE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_500FDE;
    goto L_500F09;
L_500F09:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    edi = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x18u, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_500F2B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_500FDE;
    goto L_500F36;
L_500F36:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edi = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xAu));
L_500F58:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_500FDE;
    goto L_500F5F;
L_500F5F:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edi = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xBu));
L_500F81:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_500FDE;
    goto L_500F88;
L_500F88:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edi = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x8u)), eax, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.zf) goto L_5010A5;
    goto L_500FAD;
L_500FAD:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xDu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x5CDEE8u));
L_500FBA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x5u));
L_500FC4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if ((f.cf || f.zf)) goto L_500DC8;
    goto L_500FD2;
L_500FD2:
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500FDE:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_500FE7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2u));
L_500FF0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_500FDE;
    goto L_500FF7;
L_500FF7:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    edi = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x18u, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x3u));
L_501019:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_500FDE;
    goto L_501020;
L_501020:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edi = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x4u));
L_501042:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_500FDE;
    goto L_501049;
L_501049:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edi = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5u));
L_50106B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_500FDE;
    goto L_501076;
L_501076:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x8u)), eax, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x6u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5010A5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
L_5010AE:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5010BA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDu));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x5CDED8u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5010E0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFFFDu);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x500D80u: goto L_500D80; case 0x500D93u: goto L_500D93; case 0x500D9Eu: goto L_500D9E; case 0x500DA7u: goto L_500DA7; case 0x500DC1u: goto L_500DC1; case 0x500DC8u: goto L_500DC8; case 0x500DCFu: goto L_500DCF; case 0x500DDAu: goto L_500DDA; case 0x500DF8u: goto L_500DF8; case 0x500E0Du: goto L_500E0D; case 0x500E1Eu: goto L_500E1E; case 0x500E30u: goto L_500E30; case 0x500E36u: goto L_500E36; case 0x500E41u: goto L_500E41; case 0x500E69u: goto L_500E69; case 0x500E7Bu: goto L_500E7B; case 0x500E85u: goto L_500E85; case 0x500E90u: goto L_500E90; case 0x500EA8u: goto L_500EA8; case 0x500EC0u: goto L_500EC0; case 0x500ECEu: goto L_500ECE; case 0x500EEDu: goto L_500EED; case 0x500EF8u: goto L_500EF8; case 0x500EFEu: goto L_500EFE; case 0x500F09u: goto L_500F09; case 0x500F2Bu: goto L_500F2B; case 0x500F36u: goto L_500F36; case 0x500F58u: goto L_500F58; case 0x500F5Fu: goto L_500F5F; case 0x500F81u: goto L_500F81; case 0x500F88u: goto L_500F88; case 0x500FADu: goto L_500FAD; case 0x500FBAu: goto L_500FBA; case 0x500FC4u: goto L_500FC4; case 0x500FD2u: goto L_500FD2; case 0x500FDEu: goto L_500FDE; case 0x500FE7u: goto L_500FE7; case 0x500FF0u: goto L_500FF0; case 0x500FF7u: goto L_500FF7; case 0x501019u: goto L_501019; case 0x501020u: goto L_501020; case 0x501042u: goto L_501042; case 0x501049u: goto L_501049; case 0x50106Bu: goto L_50106B; case 0x501076u: goto L_501076; case 0x5010A5u: goto L_5010A5; case 0x5010AEu: goto L_5010AE; case 0x5010BAu: goto L_5010BA; case 0x5010E0u: goto L_5010E0; default: SPILL(); rt_call(c, jt_); return; }
}

